#include <iostream>
#include <vector>

class Tensor {
    public:
        std::vector<float> data;
        Tensor(std::vector<float> initial_data) : data(initial_data) {}

};

int main() {
    Tensor a({1, 2, 3});

    Tensor b = a;
    Tensor c = std::move(a);

    Tensor d({9, 9, 9});
    d = b;

    Tensor e({7, 7, 7});

    e = std::move(d);

    std::cout << "c contents: ";
    for (float& value : c.data) {
        std::cout << value << " ";
    }
    std::cout << std::endl;

    std::cout << "d contents: ";
    for (float& value : d.data) {
        std::cout << value << " ";
    }
    std::cout << std::endl;

    std::cout << "e contents: ";
    for (float& value : e.data) {
        std::cout << value << " ";
    }
    std::cout << std::endl;

    return 0;
}