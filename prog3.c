#include<stdio.h>

int main()
{
    int num=1,a;

    printf("Enter any number:");
    scanf("%d",&a);

    while(num<=a)
    {
        printf("%d ",num);
        num++;
    }
    return 0;
}