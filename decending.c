#include<stdio.h>

int i, j, Temp = 0;
char A[100];
void decending();
int main()
{
    scanf("%s",A);
    decending();
    return 0;
}

void decending()
{
     for(i=0;A[i]!='\0';i++)
    {
        for(j=i+1;A[j]!='\0';j++)
        {
        if(A[i] < A[j])
        {
            Temp = A[i];
            A[i] = A[j];
            A[j] = Temp;
        }
        }
    }
    printf("The sorted string is: %s",A);
}