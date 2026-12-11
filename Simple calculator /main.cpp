#include <iostream>
#include <iomanip>
#include <math.h>

int main() 
{
double i = 3;
double j = 5;

double sum1 = i + j;
std::cout << sum1 << std::endl;

double sum2 = i - j;
std::cout << sum2 << std::endl;

double sum3 = i * j;
std::cout << sum3 << std::endl;

double sum4 = i / j;
std::cout << std::fixed << std::setprecision(1) << sum4 << std::endl;       // set precision (no of decimals)
}

