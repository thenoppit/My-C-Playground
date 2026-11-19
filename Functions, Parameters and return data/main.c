#include <stdio.h>
#include <math.h>
    
int isOdd(int u){
    return u % 2 != 0;
}

double distance(double x, double y);

void test(void) 
{
    int test1=3; 
    int test2=4;
    printf("testing isOdd function:\n");
    printf("test value = %d, is Odd = %d\n", test1, isOdd(test1));
    printf("test value = %d, is Odd = %d\n", test2, isOdd(test2));
}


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
    double distance(double x, double y) {
    return sqrt(x * x + y * y); 
}


int main(void) 
{
    test();
    test3();
    return 0;
}






