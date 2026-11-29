#include <iostream>
#include <vector>
#include <string>

void exercise1() {
    std::cout << "Exercise 1:" << std::endl;
    std::vector<int> v = {10, 20, 30, 40, 50};

    // Printing the size of the vector
    std::cout << v.size() << std::endl;

    // Printing the first element of the vector
    std::cout << v[0] << std::endl;

    // Printing the last element of the vector
    std::cout << v.back() << std::endl;

    // Appending 60 to the vector
    v.push_back(60);
    std::cout << v.size() << std::endl;

    // Removing the last element of the vector
    v.pop_back();
    std::cout << v.size() << std::endl;

    // Printing the vector
    for (const int& num : v) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
}

void exercise2() {
    std::cout << "Exercise 2:" << std::endl;
    std::vector<int> v;
    std::cout << "Size: " << v.size() << std::endl;
    std::cout << "Capacity: " << v.capacity() << std::endl;

    v.reserve(1000);

    std::cout << "Size: " << v.size() << std::endl;
    std::cout << "Capacity: " << v.capacity() << std::endl;

    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);

    std::cout << "Size: " << v.size() << std::endl;
    std::cout << "Capacity: " << v.capacity() << std::endl;

    // Size doesnt become 1000 because thats the capacity, and size represents the number of elements in the vector
}

void exercise3() {
    std::cout << "Exercise 3:" << std::endl;
    std::vector<float> weights = {1.0f, 2.0f, 3.0f, 4.0f};
    // Doubling the weights
    for (float& weight : weights) {
        weight *= 2;
    }
    // Printing the weights
    for (const float& weight : weights) {
        std::cout << weight << " ";
    }
    std::cout << std::endl;
    // Doesnt double weights because we're not using a reference
    for (float weight : weights) {
        weight *= 2;
    }
    // Printing the weights
    for (const float& weight : weights) {
        std::cout << weight << " ";
    }
    std::cout << std::endl;
}


void exercise4() {
    std::cout << "Exercise 4:" << std::endl;
    std::string text = "Explain neural networks";
    std::cout << "String length: " << text.length() << std::endl;
    std::string new_text = text + " in simple terms";
    std::cout << "New string: " << new_text << std::endl;
    std::cout << "First character: " << new_text[0] << std::endl;
    new_text[0] = 'e';
    std::cout << "New string: " << new_text << std::endl;
}

void exercise5() {
    std::cout << "Exercise 5:" << std::endl;
    std::array<int, 5> nums = {2, 4, 6, 8, 10};
    std::cout << "Array size: " << nums.size() << std::endl;
    for (std::size_t i = 0; i < nums.size(); i++) {
        std::cout << nums[i] << " ";
    }
    std::cout << std::endl;
    for (int& num : nums) {
        num *= 3;
    }
    for (std::size_t i = 0; i < nums.size(); i++) {
        std::cout << nums[i] << " ";
    }
    std::cout << std::endl;
    // Appending another element causes a compilation error because the array is fixed size
}

void exercise6() {
    std::cout << "Exercise 6:" << std::endl;
    std::vector<float> tensor = {1.0f, 2.0f, 3.0f, 4.0f, 5.0f};
    float sum = 0.0f;
    float maximum = tensor[0];
    // For loop calculates the sum, the maximum, and halves the values of the tensor
    for (float& value : tensor) {
        sum += value;
        if (value > maximum) {
            maximum = value;
        }
        value *= 0.5f;
    }
    tensor.push_back(7.0f);

    for (const float& value : tensor) {
        std::cout << value << " ";
    }
    std::cout << std::endl;
    std::cout << "Sum: " << sum << std::endl;
    std::cout << "Maximum: " << maximum << std::endl;
    std::cout << "Tensor size: " << tensor.size() << std::endl;

}

void normalize(std::vector<float>& values) {
    float maximum = values[0];
    for (float& value : values) {
        if (value > maximum) {
            maximum = value;
        }
    }
    for (float& value : values) {
        value /= maximum;
    }
}



int main() {

    exercise1();
    exercise2();
    exercise3();
    exercise4();
    exercise5();
    exercise6();

    // For bonus challenge
    std::vector<float> values = {1.0f, 2.0f, 3.0f, 4.0f, 5.0f};
    normalize(values);
    for (const float& value : values) {
        std::cout << value << " ";
    }
    std::cout << std::endl;


    return 0;
}