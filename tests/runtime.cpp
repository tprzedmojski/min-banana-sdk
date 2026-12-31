#include <iostream>
#include <stdexcept>
#include <string>
#include <thread>
#include <vector>

int main()
{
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
