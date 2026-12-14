```c
#include <stdio.h>

int main()
{
    int mark1, mark2, mark3;
    int total;
    float average;

    printf("Enter marks in three subjects: ");
    scanf("%d %d %d", &mark1, &mark2, &mark3);

    total = mark1 + mark2 + mark3;
    average = total / 3.0;

    printf("\nTotal Marks = %d", total);
    printf("\nAverage Marks = %.2f", average);

    return 0;
}
```
