#include <iostream>
#include <thread>
#include <mutex>
#include <vector>
#include <functional>

void print_numbers() {
    for (int i = 1; i <= 10; i++) {
        std::cout << i << " ";
    }
    std::cout << std::endl;
}

void print_letters() {
    for (char letter = 'A'; letter <= 'J'; letter++) {
        std::cout << letter << " ";
    }
    std::cout << std::endl;
}

void calculate_sum(int start, int end) {
    int sum = 0;
    for (int i = start; i <= end; i++) {
        sum += i;
    }
    std::cout << sum << std::endl;
}

int counter = 0;
std::mutex counter_mtx;

void increment() {
    std::lock_guard<std::mutex> lock(counter_mtx); // Best approach, cause will unlock even if error occurs
    for (int i = 0; i < 1000000; i++) {
        // counter_mtx.lock()
        counter += 1;
        // counter_mtx.unlock(), not a bad approach, but dangerous if an error occurs before unlocking and never releases its lock
    }
}

void add(const std::vector<float>& vec, int start, int end, float& sum) {
    for (int i = start; i < end; i++){
        sum += vec[i];
    }
}


int main() {
    // Exercise 1
    std::thread t1(print_numbers);
    std::thread t2(print_letters);

    t1.join();
    t2.join();

    // Exercise 2
    std::thread t3(calculate_sum, 1, 100);
    std::thread t4(calculate_sum, 101, 200);

    t3.join();
    t4.join();

    // Exercise 3
    std::thread t5(increment);
    std::thread t6(increment);

    t5.join();
    t6.join();

    std::cout << counter << std::endl;

    // Exercise 4
    std::vector<float> values(1000000, 1.0f);
    float left_sum = 0;
    float right_sum = 0;
    std::thread t7(add, std::cref(values), 0, static_cast<int>(values.size() / 2), std::ref(left_sum));
    std::thread t8(add, std::cref(values), static_cast<int>(values.size() / 2), static_cast<int>(values.size()), std::ref(right_sum));

    // Had to learn std::cref and std::ref cause I learend threads by default copy/move arguments unless use std::cref or std::ref

    t7.join();
    t8.join();
    std::cout << left_sum + right_sum << std::endl;

    return 0;
}