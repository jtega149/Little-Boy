#include <exception>
#include <iostream>
#include <stdexcept>
#include "matrix.hpp"


int main() {
    Matrix A(3, 4);
    A.print_elements();

    Matrix B(2, 3, 5.0f);
    B.print_elements();

    B(0, 0) = 1.0f;
    B(0, 1) = 2.0f;
    B(0, 2) = 3.0f;

    B(1, 0) = 4.0f;
    B(1, 1) = 5.0f;
    B(1, 2) = 6.0f;

    B.print_elements();


    float value = B(1, 2);
    std::cout << value << std::endl;

    const Matrix C(2, 3, 67.0f);
    float const_value = C(1, 1);
    std::cout << const_value << std::endl;

    try {
        C(5, 0);
    } catch (const std::out_of_range& e) {
        std::cerr << "[OUT OF RANGE ERROR]: " << e.what() << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "ERROR: " << e.what() << std::endl;
    } 

    Matrix A_1(2, 3);
    Matrix B_1(3, 2);

    A_1(0,0) = 1.0f;
    A_1(0, 1) = 2.0f;
    A_1(0, 2) = 3.0f;
    A_1(1, 0) = 4.0f;
    A_1(1, 1) = 5.0f;
    A_1(1, 2) = 6.0f;

    B_1(0, 0) = 7.0f;
    B_1(0, 1) = 8.0f;
    B_1(1, 0) = 9.0f;
    B_1(1, 1) = 10.0f;
    B_1(2, 0) = 11.0f;
    B_1(2, 1) = 12.0f;

    std::cout << "Matrix A_1:" << std::endl;
    A_1.print_elements();
    std::cout << "Matrix B_1:" << std::endl;
    B_1.print_elements();

    Matrix result = multiply(A_1, B_1);
    std::cout << "--- Result Matrix --- " << std::endl;
    result.print_elements();

    return 0;
}