#include <cs50.h>
#include <stdio.h>

int main()
{
    int nums[5];

    for (int i = 0; i < 5; i++)
    {
        nums[i] = get_int("Enter integer %d: ", i + 1);
    }

    int x = nums[0];

    for (int i = 0; i < 5; i++)
    {
        if (nums[i] > x)
        {
            x = nums[i];
        }
    }
    
    printf("Maximum value: %d\n", x);
    return 0;
}
