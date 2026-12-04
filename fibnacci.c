#include<stdio.h>
void fibonacci(int num);
int main()
{
    int fib;
    printf("enter a num: ");
    scanf("%d",&fib);
    fibonacci(fib);
    return 0;
}
void fibonacci(int num)
{
    int a=0,b=1,sum;
    for(int i=0;i<num;i++)
    {
        printf("%d\n",a);
        sum= a+b;
        a=b;
        b=sum;
        
    }
}