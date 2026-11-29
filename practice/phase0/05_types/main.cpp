#include <iostream>

class Counter {
    public:
        Counter() : count(0) {}
        Counter(int initial_value) : count(initial_value) {}
        ~Counter() {
            std::cout << "Counter destroyed" << std::endl;
        }
        void increment() {
            count++;
        }
        void decrement() {
            count--;
        }
        int get_count() const { return count; }

    private:
        int count;
};

int main() {
    Counter counter;
    counter.increment();
    counter.increment();
    counter.increment();

    std::cout << "Count: " << counter.get_count() << std::endl;

    counter.decrement();

    std::cout << "Count: " << counter.get_count() << std::endl;

    std::cout << "End of main" << std::endl;

    Counter c2(10);

    std::cout << "C2 Count: " << c2.get_count() << std::endl;

    // c2.count is not accessible because its private, this is good to protect the data from being modified from outside the class

    // For exercise 4, whatever gets out of scope first, gets destroyed first

    // For the bonus question, in regards to what a tensor class would contain. It would contain the data, the shape, and some helper methods for things like sums, multiplications, etc...

    return 0;
}