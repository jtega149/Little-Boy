#pragma once

#include<vector>

class Matrix {
    private:
        std::size_t rows;
        std::size_t cols;
        std::vector<float> data;
    public:
        Matrix(std::size_t rows, std::size_t cols, float initial_value = 0.0f);
        std::size_t get_rows() const;
        std::size_t get_cols () const;
        void print_elements() const;
        float& operator()(std::size_t row, std::size_t col);
        const float& operator()(std::size_t row, std::size_t col) const;
};

Matrix multiply(const Matrix& A, const Matrix& B);