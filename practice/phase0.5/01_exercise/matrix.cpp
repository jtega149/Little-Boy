#include "matrix.hpp"
#include <vector>
#include <stdexcept>
#include <format>
#include <iostream>

Matrix::Matrix(std::size_t rows, std::size_t cols, float initial_value)
    : rows{rows}, cols{cols}, data(rows * cols, initial_value) {}

std::size_t Matrix::get_rows() const {
    return this->rows;
}
std::size_t Matrix::get_cols() const {
    return this->cols;
}

void Matrix::print_elements() const {
    for (std::size_t i = 0; i < rows; i++) {
        for (std::size_t j = 0; j < cols; j++) {
            std::cout << data[i * cols + j] << " ";
        }
        std::cout << std::endl;
    }
}

float& Matrix::operator()(std::size_t row, std::size_t col) {
    if (row >= rows || col >= cols) {
        throw std::out_of_range(std::format("Coordinates ({} and {}), are invalid for a matrix of shape ({}, {})", row, col, rows, cols));
    }
    return this->data[row * this->cols + col];
}

const float& Matrix::operator()(std::size_t row, std::size_t col) const {
    if (row >= rows || col >= cols) {
        throw std::out_of_range(std::format("Coordinates ({} and {}), are invalid for a matrix of shape ({}, {})", row, col, rows, cols));
    }
    return this->data[row * this->cols + col];
}

Matrix multiply(const Matrix& A, const Matrix& B) {
    if ( A.get_cols() != B.get_rows() ) {
        throw std::invalid_argument(std::format("Cannot peform matrix multiplication on: ({}, {}) * ({}, {})", A.get_rows(), A.get_cols(), B.get_rows(), B.get_cols()));
    }

    Matrix C(A.get_rows(), B.get_cols());
    for (std::size_t i = 0; i < C.get_rows(); i++) {
        // Dot product of row i and col j
        for (std::size_t j = 0; j < C.get_cols(); j++) {
            float sum = 0;
            std::size_t N = A.get_cols(); // or the amount of rows of matrix B
            for (std::size_t k = 0; k < N; k++) {
                sum += A(i, k) * B(k, j);
            }
            C(i, j) = sum;
        }
    }

    return C;
}