#include<stdio.h>

void odd_even();
int main()
{
    int num;
    printf("Enter a Number ");
    scanf("%d", &num);
    odd_even(num);
    return 0;
}
void odd_even(int num)
{
    if(num%2==0)
    {
        printf("the Num is Even");
    }
    else
    {
        printf("the Num is Odd");
    }
}