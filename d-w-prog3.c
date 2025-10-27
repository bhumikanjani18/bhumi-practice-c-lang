#include <stdio.h>

int main()
{
    int num = 1, n;
    printf("Enter number:");
    scanf("%d", &n);

    do
    {
        if (num % 2 == 0)
        {
            printf("%d ",num);
        }
        num++;
    } while (num <= n);

    return 0;
}