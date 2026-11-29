#include <iostream>
#include <stdexcept>
#include <cmath>
#include <memory>
#include <vector>


float calculate_square_root(float value) {
    if (value < 0.0f) {
        throw std::invalid_argument("Value must be non-negative");
    }
    return std::sqrt(value);
}

float get_value(const std::vector<float>& values, int index) {
    if (index < 0 || index >= static_cast<int>(values.size())) {
        throw std::out_of_range("Index out of range");
    }
    return values[index];
}

void function_c() {
    std::cout << "Called function C, throwing runtime error" << std::endl;
    throw std::runtime_error("Error in function C");
    std::cout << "Called function C, runtime error thrown" << std::endl;
}
void function_b() {
    std::cout << "Called function B, calling function C" << std::endl;
    function_c();
    std::cout << "Called function B, function C returned successfully" << std::endl;
}
void function_a() {
    std::cout << "Called function A, calling function B" << std::endl;
    function_b();
    std::cout << "Called function A, function B returned successfully" << std::endl;
}

class Resource {
    public:
        Resource() { 
            std::cout << "Created resource object" << std::endl;
        }
        ~Resource() {
            std::cout << "Destroyed resource object" << std::endl;
        }
};

void dummy_function() {
    Resource resource;
    throw std::runtime_error("Error in dummy function");
}

void bonus_function() {
    std::unique_ptr<Resource> resource = std::make_unique<Resource>();
    throw std::runtime_error("Error in bonus function");
}

int main() {

    // Exercise 1
    std::cout << "----------- Exercise 1 -----------" << std::endl;
    try {
        float result = calculate_square_root(-1.0f);
        std::cout << "Square root of -1.0f: " << result << std::endl;
    } catch (const std::invalid_argument& e) {
        std::cerr << "Error: " << e.what() << std::endl; 
    }

    // Exercise 2
    std::cout << "----------- Exercise 2 -----------" << std::endl;
    std::vector<float> values = {1.0f, 2.0f, 3.0f, 4.0f, 5.0f};
    try {
        float value = get_value(values, 2); // valid index
        std::cout << "Value at index 2: " << value << std::endl;

        float value_2 = get_value(values, 5); // invalid index
        std::cout << "Value at index 5: " << value_2 << std::endl;
    } catch (const std::out_of_range& e ) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    // Exercise 3
    std::cout << "----------- Exercise 3 -----------" << std::endl;
    try {
        function_a();
    } catch (const std::runtime_error& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    // Exercise 4
    std::cout << "----------- Exercise 4 -----------" << std::endl;
    try {
        dummy_function();
    } catch (const std::runtime_error& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        // Resource object created, then destroyed, then error message is printed
    }

    // Bonus for exercise 4
    std::cout << "----------- Bonus for exercise 4 -----------" << std::endl;
    try {
        bonus_function();
    } catch (const std::runtime_error& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    return 0;
}