#include <cs50.h>
#include <stdio.h>

int main()
{
    int nums[5];

    int pos = 0;
    int neg = 0;

    for (int i = 0; i < 5; i++)
    {
        nums[i] = get_int("Enter integer %d: ", i + 1);
    }

    for (int i = 0; i < 5; i++)
    {
        if (nums[i] > 0)
        {
            pos = pos + 1;
        }
        else if (nums[i] < 0)
        {
            neg = neg + 1;
        }
    }

        printf("Positive = %d\n", pos);
        printf("Negative = %d\n", neg);

        return 0;
}


