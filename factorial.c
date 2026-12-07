#include <stdio.h>

void factorial();
int num;
int main()
{
    
    printf("Enter a Number: ");
    scanf("%d", &num);
    factorial();
    return 0;
}
void factorial()
{
    int fact = 1;
    for (int i = 1; i <= num; i++)
    {
        fact *= i;
    }
    printf("Factorial: %d\n", fact);
}