#include <iostream>

int main()
{
    /* 
       SECTION 1: TASK 1A — While loop
       Counts from 0 to 180 in steps of 5, printing each value and accumulating the sum.
       */

    int counter1 = 0;
    int sum1 = 0;

    while (counter1 <= 180)
    {
        std::cout << counter1 << std::endl;
        sum1 = sum1 + counter1;
        counter1 = counter1 + 5;
    }

    std::cout << "Sum of values = " << sum1 << std::endl;

    /* 
       SECTION 2: TASK 1B — Do-while loop
       Counts down from 9302 (rightmost 4 digits of student number) to 0 in steps of 30.
       Adds only even counter2 values to sum2. Prints student number first.
       */

    int counter2 = 9302;
    int sum2 = 0;

    std::cout << "Student number: 25119302" << std::endl;

    do 
    {
        std::cout << "counter2 = " << counter2 << std::endl;

        if (counter2 % 2 == 0)
        {
            sum2 = sum2 + counter2;
        }

        counter2 = counter2 - 30;

    } while (counter2 >= 0);

    std::cout << "Sum of values = " << sum2 << std::endl;

    /* 
       SECTION 3: TASK 1C — Nested for loops
       
       A nested loop is a loop inside another loop.
       For every single iteration of the outer loop, the inner loop runs from start to finish.
       
       Outer loop (counter3):
         - Counts up from 1 to 5 using counter3
       
       Inner loop (counter4):
         - Counts down from 10 to 1 using counter4
         - Runs 10 times for each outer loop iteration (50 total iterations)
       
       Inside the inner loop:
         1. Add the final values of counter1 (from Task 1a) and counter2 (from Task 1b) to sum3
         2. Print counter1, counter2, and sum3 on one line
       
       After the outer loop finishes:
         3. Print the final value of sum3
       */

    int counter3;
    int counter4;
    int sum3 = 0;

    for (counter3 = 1; counter3 <= 5; counter3++)
    {
        for (counter4 = 10; counter4 >= 1; counter4--)
        {
            sum3 = sum3 + counter1 + counter2;
            std::cout << "counter1=" << counter1 << " counter2=" << counter2 << " sum3=" << sum3 << std::endl;
        }
    }

    std::cout << sum3 << std::endl;

    return 0;
}
