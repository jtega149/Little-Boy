#include <iostream>
#include "calculator.hpp"

int main() {
    float product = littleboy::multiply(2.0f, 3.0f);
    float quotient = littleboy::divide(6.0f, 2.0f);
    float difference = littleboy::subtract(5.0f, 2.0f);
    
    std::cout << "Product: " << product << std::endl;
    std::cout << "Quotient: " << quotient << std::endl;
    std::cout << "Difference: " << difference << std::endl;
    return 0;
}