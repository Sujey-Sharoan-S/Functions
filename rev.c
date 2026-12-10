#include<stdio.h>
char A[100];
int i,j,temp, length=0;
void rev();
int main()
{
    scanf("%s", A);
    rev();
    return 0; 
}
void rev()
{
    for(i=0; A[i]!='\0'; i++)
    {
        length++;
    }
    for(i=length-1,j=0;i>=j;i--,j++)
    {
        temp = A[j];
        A[j] = A[i];
        A[i] = temp;
        
    }
    printf("%s",A);
}