#include <iostream>
#include <algorithm>
#include <vector>
#include <numeric>


int main() {

    // Exercise 1
    std::cout << "----------- Exercise 1 -----------" << std::endl;
    std::vector<float> values = {2.0f, 4.0f, 6.0f, 8.0f};
    std::vector<float> results(values.size());
    std::transform(
        values.begin(),
        values.end(),
        results.begin(),
        [](float x) { return x * x; } 
    );

    for (const float& val : results) {
        std::cout << val << " ";
    }
    std::cout << std::endl;


    // Exercise 2
    std::cout << "----------- Exercise 2 -----------" << std::endl;
    std::vector<float> values_2 = {1.0f, 2.0f, 3.0f, 4.0f};
    std::vector<float> results_2(values_2.size());
    float multiplier = 3.0f;
    std::transform(
        values_2.begin(),
        values_2.end(),
        results_2.begin(),
        [multiplier](float x) {return x * multiplier;}
    );

    for (const float& val : results_2) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    // Exercise 3
    std::cout << "----------- Exercise 3 -----------" << std::endl;
    std::vector<int> token_ids = {42, 7, 100, 15, 3, 81};
    std::sort(token_ids.begin(), token_ids.end(), [](int a, int b){return a > b; });
    for (const int& val : token_ids) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    // Exercise 4
    std::cout << "----------- Exercise 4 -----------" << std::endl;
    std::vector<float> tensor = {1.5f, -2.0f, 3.0f, -4.5f, 5.0f, 6.0f};
    std::vector<float> results_4(tensor.size());
    float sum = std::accumulate(tensor.begin(), tensor.end(), 0.0f, [](float total, float x) {return total + x;});
    int count_of_positive = std::count_if(tensor.begin(), tensor.end(), [](float x){ return x > 0.0f ;});
    float maximum = *std::max_element(tensor.begin(), tensor.end());
    std::transform(
        tensor.begin(),
        tensor.end(),
        results_4.begin(),
        [](float x) {
            return std::abs(x);
        }
    );

    std::cout << "Sum of tensor: " << sum << std::endl;
    std::cout << "Count of positive elements: " << count_of_positive << std::endl;
    std::cout << "Maximum element: " << maximum << std::endl;
    std::cout << "Absolute values: ";
    for (const float& val : results_4) {
        std::cout << val << " ";
    }
    std::cout << std::endl;


    return 0;
}