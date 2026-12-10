#include <stdio.h>
#include <stdlib.h>

int main()
{
    size_t count; 
    printf("Enter the number of elements in the array: ");

    if  (scanf("%zu", &count) != 1 || count == 0) {
        printf("Invalid number of elements.\n");
        return 1;
    }

    int *numbers = (int *)malloc(count * sizeof(numbers[0]));
    if (numbers == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (size_t i=0; i < count; ++i) { 
        printf("Enter number %zu: ", i + 1);
        if (scanf("%d", &numbers[i]) != 1) {
            printf("Invalid number of elements.\n");
        return 1;
        }
    }
    
    int sum = 0;
    for (size_t i=0; i < count; ++i) {
        sum += numbers[i];
    }

    printf("The sum of the array values is: %d\n", sum);

    return 0;
}
