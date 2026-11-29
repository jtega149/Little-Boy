#include <iostream>


class Counter {
    private:
        int count;
    
    public:
        Counter(int initial_count) : count(initial_count) {}
        int get_count() const { return count; }
        void set_count(int new_count) { count = new_count; }
};

class Tensor {
    public:
        std::vector<float> data;
        Tensor(std::vector<float> initial_data) : data(std::move(initial_data)) {}

};

int main() {
    Counter a(10);
    Counter b = a;
    b.set_count(50);

    std::cout << "a.get_count() = " << a.get_count() << std::endl;
    std::cout << "b.get_count() = " << b.get_count() << std::endl;

    // Changing b's variables doesnt effect a's variables cause b copies a's variable into its own memory space (seperate from a's memory space)

    Tensor tensor_a(std::vector<float>({1, 2, 3, 4, 5}));
    Tensor tensor_b = tensor_a;
    tensor_b.data[0] = 999;

    std::cout << "tensor_a.data[0] = " << tensor_a.data[0] << std::endl;
    std::cout << "tensor_b.data[0] = " << tensor_b.data[0] << std::endl;

    // Changing tensor_b's elements doesnt effect tensor_a's elements cause when assigning tensor_b to tensor_a, tensor_b copies tensor_a's data into its own memory space (seperate from tensor_a's memory space)


    std::vector<float> source = {67, 68, 69, 70, 71};
    std::vector<float> destination = std::move(source);

    std::cout << "destination: ";
    for (float& value : destination) {
        std::cout << value << " ";
    }
    std::cout << std::endl;

    std::cout << "source: ";
    for (float& value : source) {
        std::cout << value << " ";
    }
    std::cout << std::endl;

    // After the move, the source vector becomes empty and only destinatin vector has ownership of the data
    // This behavorial is preferable when compared to copying because say we have millions of data, we'd have to copy millions of data to a new vector, which is inefficient.


    // For the bonus challenge:

    std::vector<float> source_bonus = {101, 102, 103, 104, 105};
    Tensor tensor_bonus(std::move(source_bonus));

    std::cout << "source_bonus: ";
    for (float& value : source_bonus) {
        std::cout << value << " ";
    }
    std::cout << std::endl;

    std::cout << "tensor_bonus.data[0] = ";
    for (float& value : tensor_bonus.data) {
        std::cout << value << " ";
    }
    std::cout << std::endl;

    // After the move, the source_bonus vector becomes empty and only tensor_bonus has ownership of the data

    return 0;
}