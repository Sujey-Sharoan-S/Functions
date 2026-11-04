#include <stdio.h>

int c;
int sub1(int a, int b);

int main()
{
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    sub1(x, y);

    printf("Difference = %d\n", c);

    return 0;
}

int sub1(int a, int b)
{
    c = a - b;
    return c;
}