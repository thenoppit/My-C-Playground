#include <iostream>
#include <random>

int roll() {
    std::random_device rd;
    std::uniform_int_distribution<int> die(1, 6);
    return die(rd);
}

int main() {
    std::cout << roll() << std::endl;
    return 0;
}
