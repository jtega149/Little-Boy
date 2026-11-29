#include <iostream>
#include <span>      // Required C++20 header
#include <vector>
#include <array>
#include <string_view>
#include <string>

void print_elements(std::span<const int> data) {
    for (int item : data) {
        std::cout << item << " ";
    }
    std::cout << "\n";
}

void print_elements(std::span<const float> data) {
    for (float item : data) {
        std::cout << item << " ";
    }
    std::cout << "\n";
}

void multiply(std::span<float> values, float multiplier) {
    for (float& val : values) {
        val *= multiplier;
    }
}

void print_text(std::string_view text) {
    std::cout << text << std::endl;
}

int main() {

    // Exercise 1
    std::cout << "-------- EXERCISE 1 --------" << std::endl;
    std::vector<int> vec = {1, 2, 3, 4, 5};
    std::array<int, 3> arr = {10, 20, 30};
    int c_arr[] = {100, 200, 300, 400};

    // Pass any contiguous container seamlessly—no copies are made
    print_elements(vec);
    print_elements(arr);
    print_elements(c_arr);

    // Exercise 2
    std::cout << "-------- EXERCISE 2 --------" << std::endl;
    std::vector<float> values = {2.0f, 4.0f, 6.0f, 8.0f};
    multiply(values, 2.0f);
    for (float& val : values) {
        std::cout << val << " ";
    }
    std::cout << "\n";

    // The original vector values changes because we are passing a reference to the vector, that the span is referencing to.

    // Exercise 3
    std::cout << "-------- EXERCISE 3 --------" << std::endl;
    std::vector<float> data = {10, 20, 30, 40, 50, 60};
    std::span<float> view = data;
    std::span<float> subview = view.subspan(2, 3);
    print_elements(view);
    print_elements(subview);

    // Bonus for exercise 3
    multiply(subview, 10.0f);
    print_elements(data);

    // Exercise 4
    std::cout << "-------- EXERCISE 4 --------" << std::endl;
    std::string text = "Little Boy inference engine";
    print_text(text);
    print_text("HELLOOOO WROLDDDD");

    std::string_view text_view = text;
    std::string_view text_view2 = text_view.substr(11, 10);

    print_text(text_view2);

    // Bonus, comparing ownership between string and string_view
    std::cout << "-------- BONUS --------" << std::endl;
    std::string my_string = "I am John Ortega";
    std::string_view my_string_view = my_string;

    // Current view of both string and string_view
    std::cout << "Current view of both string and string_view" << std::endl;
    std::cout << "String: " << my_string << std::endl;
    std::cout << "String_view: " << my_string_view << std::endl;

    std::cout << "Now we modify the string" << std::endl;
    my_string = "I am Jj";

    std::cout << "Now view of both string and string_view" << std::endl;
    std::cout << "String: " << my_string << std::endl;
    std::cout << "String_view: " << my_string_view << std::endl;

    // This string_view sees the change but doesn't own the string, and it still thinks the string is of size len("I am John Ortega"), so it prints out only "I am Jj"


    return 0;
}