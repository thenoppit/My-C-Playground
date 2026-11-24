#include <iostream>

int main()
{
    /* 
       SECTION 1: Variable Declarations
       Before the loop starts, we create two integer variables:
       - counter1 : starts at 0, increases by 5 each loop.
       - sum1     : starts at 0, will hold the running total of all counter1 values 
       */

    int counter1 = 0;
    int sum1 = 0;

    /* 
       SECTION 2: The while loop
       This loop repeats as long as counter1 is less than or equal to 180. (counter1 <= 180)
       Each time this loops, three things happen:
         1. Print the current value of counter1
         2. Add counter1 to the running total (sum1)
         3. Increment counter1 by 5
       Without the increment (step 3), counter1 would never change and the loop
       would run forever — this is called an "infinite loop". 
       */
   
    while (counter1 <= 180)
    {
        std::cout << counter1 << std::endl;
        sum1 = sum1 + counter1;
        counter1 = counter1 + 5;
    }

    /* 
       SECTION 3: POST-LOOP OUTPUT
       When the loop ends (counter1 = 185, which is more than 180), we print sum1 (sum of all counter1 values).
       This is the total of all values: 0 + 5 + 10 + ... + 180 = 3330 
       */

    std::cout << "Sum of values = " << sum1 << std::endl;

    return 0;
}
