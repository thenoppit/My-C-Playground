#include <cstdio>
#include <cstdlib>
#include <iostream>

/*
    getValues()
    -----------
    This function simulates reading 100 light-dependent resistor (LDR) values,
    stores random values in an array, calculates their average, and returns the
    result as a double. (type casting is used to ensure the correct data type is returned)

    It prints all sampled values first, then prints each value with a label.
    Finally, it adds the values together and divides by the number of samples
    to find the mean value.
*/

double getValues()
{
    unsigned short samples[100] = {};

    std::puts("Initial samples:");
    for (unsigned int m = 0; m < 100; ++m) {
        unsigned short ldrVal = static_cast<unsigned short>(std::rand());
        samples[m] = ldrVal;
    }

    for (unsigned int m = 0; m < 100; ++m) {
        std::printf("%u ", static_cast<unsigned int>(samples[m]));
    }

    for (unsigned int m = 0; m < 100; ++m) {
        std::printf("Random value: %u\n", static_cast<unsigned int>(samples[m]));
    }

    const int count = sizeof(samples) / sizeof(samples[0]);
    double sum = 0.0;
    for (int i = 0; i < count; ++i) {
        sum += samples[i];
    }

    const double average = sum / count;
    std::cout << "The Average value: " << average << std::endl;
    return average;



    // TASK b. Display to 1dp
    
    

    
    // TASK c. Switch green LED on when dark;



}


int main()
{
    std::puts("LDR Test");
    std::puts("--------");

    const double average = getValues();
}


