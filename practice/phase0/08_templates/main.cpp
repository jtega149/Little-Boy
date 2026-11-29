#include <iostream>
#include <span>
#include <vector>
#include <utility>

template <typename T>
T get_max(T a, T b) {
    return (a > b) ? a : b;
}

template <typename T, typename U>
void print_pair(T first, U second) {
    std::cout << "First: " << first << ", Second: " << second << std::endl;
}

template <typename T>
class Box {
    private:
        T item;
    public:
        Box(T item) : item(item) {}
        T get_item() const { return item; }
        void set_item(T item) {
            this->item = item;
        }
};

template <typename T>
class Tensor{
    public:
        std::vector<T> data;
        Tensor(std::vector<T> data) : data(std::move(data)) {}
};

template <typename T>
void print_items(std::span<const T> items) {
    std::cout << "Items: ";
    for (const T& item : items) {
        std::cout << item << " ";
    }
    std::cout << std::endl;
}

int main() {
    // Exercise 1
    std::cout << "-------- EXERCISE 1 --------" << std::endl;
    std::cout << get_max(1, 2) << std::endl;
    std::cout << get_max(1.5f, 2.5f) << std::endl;
    std::cout << get_max(1.22, 1.23) << std::endl;
    std::cout << get_max("Hello", "Worldss") << std::endl;

    // Bonus for exercise 1
    std::cout << get_max<float>(1, 2.7f) << std::endl;

    // Exercise 2
    std::cout << "-------- EXERCISE 2 --------" << std::endl;
    print_pair(1, 2);
    print_pair("J", 1.23);
    print_pair(0.000001, "Jyln");
    print_pair(10, 3.14f);
    print_pair("Hello", 25);
    print_pair(100, "Little Boy");

    // Exercise 3
    Box<int> box(10);
    Box<float> box2(10.5f);
    Box<std::string> box3("Hello");

    std::cout << "-------- EXERCISE 3 --------" << std::endl;
    std::cout << box.get_item() << std::endl;
    std::cout << box2.get_item() << std::endl;
    std::cout << box3.get_item() << std::endl;

    // Exercise 4
    Tensor<int> tensor({1, 2, 3, 4, 5});
    Tensor<float> tensor2({1.5f, 2.5f, 3.5f, 4.5f, 5.5f});
    Tensor<std::string> tensor3({"Hello", "World", "Little Boy", "Inference", "Engine"});

    std::cout << "-------- EXERCISE 4 --------" << std::endl;
    print_items(std::span<const int>(tensor.data));
    print_items(std::span<const float>(tensor2.data));
    print_items(std::span<const std::string>(tensor3.data));

    return 0;
}