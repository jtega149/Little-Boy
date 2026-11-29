#include <iostream>
#include <memory>
#include <vector>

void demonstrate_lifetime() {
    int x = 100;
    std::cout << "x: " << x << std::endl;
}

std::unique_ptr<int> create_integer() {
    return std::make_unique<int>(100);
}

void create_vector() {
    std::vector<float> vec(5000, 1.0f);
    std::cout << "Vector size: " << vec.size() << std::endl;
    std::cout << "Vector capacity: " << vec.capacity() << std::endl;
}

int main() {

    // Exercise 1
    demonstrate_lifetime();
    std::cout << "end of main" << std::endl;
    // x is not accessible here because it is out of scope, and it is a local variable to the demonstrate_lifetime function that has released its memory once it has finished executing

    // Exercise 2
    int* ptr = new int(25);
    std::cout << *ptr << std::endl;
    *ptr = 50;
    std::cout << *ptr << std::endl;
    delete ptr;
    ptr = nullptr;

    // setting ptr to nullptr after deleting it is a good practice to avoid dangling pointers

    // Exercise 3
    std::unique_ptr<int> unique_ptr = std::make_unique<int>(25);
    std::cout << *unique_ptr << std::endl;
    *unique_ptr = 50;
    std::cout << *unique_ptr << std::endl;

    std::unique_ptr<int> unique_ptr2 = std::move(unique_ptr);
    std::cout << *unique_ptr2 << std::endl;

    if (unique_ptr == nullptr) {
        std::cout << "unique_ptr is nullptr" << std::endl;
    }

    // Exercise 4
    std::unique_ptr<int> ptr_exercise4 = create_integer();
    std::cout << *ptr_exercise4 << std::endl;
    // Its safe to return this unique_ptr because the function returns the ownership of the memory to the caller

    // Exercise 5
    create_vector();
    // The vector's memory is stored in the heap, its released by the vector object itself, which adheres to the RAII principles

    // Bonus
    auto ptr1 = std::make_unique<int>(100);
    auto ptr2 = std::move(ptr1);

    // std::cout << *ptr1 << std::endl; // Causes error because ptr1 is a nullptr after the move operation
    std::cout << *ptr2 << std::endl; // This is valid because ptr2 is now pointing to the memory that was owned by ptr1

    return 0;
}