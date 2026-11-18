#include <iostream>

int main()
{
    std::cout << "\nTASK-110\n" << std::endl;

    // Integer
    int count = 0;
    std::cout << "count = " << count << std::endl;

    /* 
    
    Add one to count (within project 100 the count will be a %d as the 'd' means a decimal integer where as if it were to be a 'h' instead of 'd' it would be a hexadecimal integer) 
    The 'd' is for decimal
    The 'h' is for hexadecimal
    
    */

    count = count + 1;
    std::cout << "New value of count = " << count << std::endl;

    // Char
    char character;
    character = 'A';
    std::cout << "The character " << character << " has the ASCII code " << static_cast<int>(character) << std::endl;

    // Short
    short shortCount = 32766;
    std::cout << "The value of shortCount is " << shortCount << std::endl;
    shortCount = shortCount + 1;
    std::cout << "add 1 and shortCount is " << shortCount << std::endl;

    // Long long
    long long NN = 0x12345678ABCD0001LL; //Literal in HEX
    std::cout << "A very large number " << NN << std::endl;
    std::cout << "A very large number in hex " << std::hex << NN << std::endl;

    // unsigned
    unsigned short p = 1; //16 bit
    std::cout << "unsigned int p = " << p << std::endl;
    p = p - 2;
    std::cout << "Subtract 2. Now unsigned int p = " << p << std::endl;

    // float 
    float pi_float = 3.1415926536;
    std::cout << "The value of pi is approximately " << pi_float << std::endl;

    // double
    double pi_double = 3.1415926536l;
    std::cout << "The value of pi is approximately " << pi_double << std::endl;

    // Data type sizes (in bytes)
    std::cout << "Size of a char is " << sizeof(char) << " bytes\n" << std::endl;
    std::cout << "Size of a short is " << sizeof(short) << " bytes\n" << std::endl;
    std::cout << "Size of a int is " << sizeof(int) << " bytes\n" << std::endl;
    std::cout << "Size of a long is " << sizeof(long) << " bytes\n" << std::endl;
    std::cout << "Size of a long long is " << sizeof(long long) << " bytes\n" << std::endl;
    std::cout << "Size of a float is " << sizeof(float) << " bytes\n" << std::endl;
    std::cout << "Size of a double is " << sizeof(double) << " bytes\n" << std::endl;

    /*  
    
    Above shows the size of each data type in bytes.
    char = 1 byte
    short = 2 bytes
    int = 4 bytes
    long = 8 bytes
    long long = 8 bytes
    float = 4 bytes
    double = 8 bytes
    
    Use case for these data types:
    char = used for characters, text, and small numbers
    short = used for small numbers, such as counts or indexes
    int = used for general-purpose integer arithmetic
    long = used for larger numbers, such as file sizes or timestamps
    long long = used for very large numbers, such as cryptographic keys or scientific calculations
    float = used for single-precision floating-point arithmetic, such as graphics or physics simulations
    double = used for double-precision floating-point arithmetic, such as scientific calculations or financial applications 

    */


    // Stop
    while (true);   
}