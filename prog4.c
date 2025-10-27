#include <stdio.h>

int main()
{
    int num , n=1;

    printf("Enter any number: ");
    scanf("%d", &num);

    while (num >= n)
    {
        if (num % 2 == 1)
        {
            printf("%d ", num);
        }

        num--;
    }

    return 0;
}