#include <iostream>
#include <stdexcept>
#include <string>
#include <thread>
#include <vector>

struct Message {
    virtual const char *text() const = 0;
};

struct Error : Message {
    const char *text() const override { return "error"; }
};

int main()
{
    // Custom traits instantiate the string length check in this translation unit.
    struct Traits : std::char_traits<char> {};
    Error error;
    const Message& message = error;
    std::basic_string<char, Traits> text(message.text());
    try {
        throw static_cast<int>(text.size());
    } catch (int length) {
        if (length != 5)
            return 1;
    }
    try {
        throw std::runtime_error(message.text());
    } catch (const std::exception& e) {
        if (std::char_traits<char>::length(e.what()) != text.size())
            return 1;
    }

    std::vector<std::string> words{"ban", "ana"};
    std::string result;
    std::thread worker([&] { result = words[0] + words[1]; });
    worker.join();
    try {
        words.at(2);
        return 1;
    } catch (const std::out_of_range&) {
        std::cout << result << std::endl;
    }
}
