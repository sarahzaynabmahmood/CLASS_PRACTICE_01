#include <cs50.h>
#include <stdio.h>

int main()
{
    int nums[5];

    for (int i = 0; i < 5; i++)
    {
        nums[i]= get_int("Enter integer %d: ", i + 1);
    }

    int sum = 0;

    for (int i = 0; i < 5; i++)
    {
        sum = sum + nums[i];
    }

    printf("Sum : %d\n", sum);
    float avg = sum / 5;
    printf("Average: %.2f\n", avg);

    return 0;
}
