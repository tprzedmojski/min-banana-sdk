#include <thread>
#include <mutex>
#include <condition_variable>
#include <chrono>
bool ready(std::mutex &lock, std::condition_variable &changed, const bool &flag) {
    std::unique_lock<std::mutex> guard(lock);
    return changed.wait_for(guard, std::chrono::milliseconds(100), [&]{ return flag; });
}
