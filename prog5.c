#include <stdio.h>

int main()
{

    int Fnum, Snum;

    printf("Enter first number: ");
    scanf("%d", &Fnum);

    printf("Enter second number: ");
    scanf("%d", &Snum);

    while (Fnum <= Snum)
    {
        if (Fnum % 4 == 0)
        {
            printf("%d ", Fnum);
        }
        Fnum++;
    }

    return 0;
}
