#include <iostream>
#include <vector>
#include <string>

using namespace std;

void exercise_1() {
    int token_id = 125;
    float temperature = 0.7f;
    bool is_finished = false;
    int generated_tokens = 0;

    cout << "Token ID: " << token_id << endl;
    cout << "Temperature: " << temperature << endl;
    cout << "Is finished: " << is_finished << endl;
    cout << "Generated tokens: " << generated_tokens << endl;

}

void exercise_2() {
    int generated_tokens = 5;
    int& tokens_ref = generated_tokens;

    tokens_ref = 10;
    tokens_ref += 1;

    cout << "generated_tokens: " << generated_tokens << endl;
}

void exercise_3() {
    const int max_tokens = 100;
    int current_tokens = 25;
    cout << "Tokens remaining: " << max_tokens - current_tokens << endl;
}

void increment(int& value) { // exercise 4
    value += 1;
}

void print_tokens(const vector<int>& tokens) { // exercise 5
    cout << "Tokens: " << endl;
    for (const auto& token : tokens) {
        cout << token << endl;
    }
}

void exercise_6() {

    auto number = 67;
    auto pi = 3.14159;
    auto string_message = string("Hello, World!");
    auto vec = vector<int>{1, 2, 3, 4, 5};

    auto x = 5;
    auto y = 5.0;
    auto z = 5.0f;

    cout << "number: " << number << endl;
    cout << "pi: " << pi << endl;
    cout << "string_message: " << string_message << endl;
    cout << "vec: ";
    for (const auto& v : vec) {
        cout << v << " ";
    }
    cout << endl;
    cout << "x: " << x << endl;
    cout << "y: " << y << endl;
    cout << "z: " << z << endl;

}

int main() {
    int int_for_exercise_4 = 7;
    vector<int> tokens_for_exercise_5 = {12, 45, 67, 89};

    exercise_1();
    exercise_2();
    exercise_3();

    increment(int_for_exercise_4); // Exercise 4
    cout << "int_for_exercise_4: " << int_for_exercise_4 << endl; // int_for_exercise_4 changes value cause it is passed by reference

    print_tokens(tokens_for_exercise_5); // Exercise 5

    exercise_6();


    return 0;
}