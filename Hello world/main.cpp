#include <iostream>

void count()
{

    int a;

    for (a=0; a < 10; a = a + 1) 
    {
        std::cout << "a = " << a << std::endl;
    }

    std::cout << "The value of a is " << a << std::endl;
}

/*

^ The above is called a function. It is a block of code that can be called from other parts of the program. In this case, the function is called count() and it counts from 0 to 'x' and prints the value of a each time. The function does not return any value, hence it is declared as void.

*/


int main()
{
    std::cout << "Hello World" << std::endl;

    count();
}