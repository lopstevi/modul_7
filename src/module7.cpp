#include <iostream>
#include <thread>
#include <chrono>

void countUp() {
    for (int i = 0; i <= 20; i++) {
        std::cout << "Up: " << i << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
}

void countDown() {
    for (int i = 20; i >= 0; i--) {
        std::cout << "Down: " << i << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
}

int main() {
    std::thread t1(countUp);
    t1.join();

    std::thread t2(countDown);
    t2.join();

    return 0;
}
