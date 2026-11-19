#include <stdio.h>
#include <math.h>

/*
    isOdd(int u)
    ------------
    This function receives an integer and determines whether it is odd.

    The % operator finds the remainder after dividing u by 2. If the remainder
    is not zero, u is odd and the function returns 1 (true). Otherwise, it
    returns 0 (false).
*/

int isOdd(int u){
    return u % 2 != 0;
}

/*
    distance(double x, double y)
    ----------------------------
    This is a function declaration, or prototype. It tells the compiler that
    distance exists and will accept two double values and return a double.

    The full function is defined below main's test functions.
*/

double distance(double x, double y);

/*
    test(void)
    ----------
    This function tests isOdd by creating two integer values and passing each
    value as an argument to isOdd.

    It prints the original test value and the 1 or 0 returned by isOdd.
*/

void test(void) 
{
    int test1=3; 
    int test2=4;
    printf("testing isOdd function:\n");
    printf("test value = %d, is Odd = %d\n", test1, isOdd(test1));
    printf("test value = %d, is Odd = %d\n", test2, isOdd(test2));
}

/*
    test3(void)
    ----------
    This function creates four pairs of x and y coordinates. It passes each
    pair to distance and uses printf to display the coordinates and calculated
    distance.

    The %.2f format specifier in printf displays a floating-point value with
    exactly two digits after the decimal point.
*/

void test3(void) 
{
    double x1=3.0, y1=4.0;
    double x2=5.0, y2=12.0;
    double x3=0.0, y3=0.0;
    double x4=7.0, y4=-24.0;

    printf("testing distance function:\n");
    printf("The distance to (x, y) is sqr(%.2f ^2 +%.2f ^2) = %.2f\n", x1, y1, distance(x1, y1));
    printf("The distance to (x, y) is sqr(%.2f ^2 +%.2f ^2) = %.2f\n", x2, y2, distance(x2, y2));
    printf("The distance to (x, y) is sqr(%.2f ^2 +%.2f ^2) = %.2f\n", x3, y3, distance(x3, y3));
    printf("The distance to (x, y) is sqr(%.2f ^2 +%.2f ^2) = %.2f\n", x4, y4, distance(x4, y4));

}

/*
    distance(double x, double y)
    ----------------------------
    This function calculates the distance from the origin (0, 0) to (x, y).

    It squares x and y, adds them together, and uses sqrt to calculate the
    square root of their sum. The result is returned as a double.
*/

double distance(double x, double y) {
    return sqrt(x * x + y * y); 
}

/*
    main(void)
    ----------
    This is the entry point of the program. It calls test to demonstrate
    isOdd, then calls test3 to demonstrate distance.

    Returning 0 tells the operating system that the program finished
    successfully.
*/

int main(void) 
{
    test();
    test3();
    return 0;
}