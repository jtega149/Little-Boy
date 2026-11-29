#include <ios>
#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include <stdexcept>
#include <format>

void write_floats(const std::string& filename, const std::vector<float>& data) {
    std::ofstream output(filename, std::ios::binary);
    if (!output.is_open()) {
        throw std::runtime_error("Failed to open file for writing.");
    }
    output.write(reinterpret_cast<const char *>(data.data()), static_cast<std::streamsize>(data.size() * sizeof(float)));
    output.close();
    return;
}

std::vector<float> read_floats(const std::string& filename, std::size_t num_floats) {
    std::ifstream input(filename, std::ios::binary);
    std::vector<float> read_back(num_floats);
    if (!input.is_open()) {
        throw std::runtime_error("File not found.");
    }
    input.read(reinterpret_cast<char *>(read_back.data()), static_cast<std::streamsize>(read_back.size() * sizeof(float)));
    
    if (!input) {
        throw std::runtime_error(std::format("Failed to read expected number of bytes. Expected: {}, Actually read: {}", read_back.size() * sizeof(float), input.gcount()));
    }
    input.close();

    return read_back;
}

void print_vector(const std::vector<float>& vec) {
    int N = vec.size();
    std::cout << "{";
    for (int i = 0; i < N; i++) {
        if (i != N - 1) {
            std::cout << vec[i] << ", ";
        } else {
            std::cout << vec[i];
        }
    }
    std::cout << "}" << std::endl;
}

int main() {
    std::vector<float> data(5, 10.0);
    std::cout << "Initial vector: ";
    print_vector(data);

    write_floats("data.bin", data);
    std::vector<float> result = read_floats("data.bin", data.size());

    std::cout << "Result vector: ";  // from putting into binary file, and retrieving from binary file
    print_vector(result);

    try {
        // Trying to read from non existent file
        std::vector<float> test_res = read_floats("FkaeFile.bin", 6);

        std::cout << "Test Result vector: ";  // from putting into binary file, and retrieving from binary file
        print_vector(test_res);
    } catch (const std::runtime_error& e) {
        std::cerr << "[RUNTIME ERROR]: " << e.what() << std::endl;
    }

    std::vector<float> bonus_data(4, 149.0f);
    std::cout << "Bonus_data: ";
    print_vector(bonus_data);

    write_floats("bonus_data.bin", bonus_data);

    std::vector<float> bonus_result_1 = read_floats("bonus_data.bin", bonus_data.size() - 1);
    std::cout << "Bonus result 1: ";
    print_vector(bonus_result_1); // When reading less bytes than in the binary data, it still allocates those bytes to our program.

    std::vector<float> bonus_result_2 = read_floats("bonus_data.bin", bonus_data.size() + 1);
    std::cout << "Bonus result 2: ";
    print_vector(bonus_result_2); // However there seems to be undefined behavior when we try to read more bytes than there exists, for instance, the last elelemnt in this vector is a 0
    
    return 0;
}