#include <iostream>

int main()
{
    int value[5] = { 3, 7, 2, 8, 5 };
    int sum = 0;

    for (int i = 0; i < 5; ++i) {
        sum += value[i];
    }
    std::cout << "Array size = " << sizeof(value) << " bytes" << std::endl;
    std::cout << "The sum of the array values is: " << sum << std::endl;
    return 0;
}