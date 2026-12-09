#include<stdio.h>

int i, j, Temp = 0;
char A[100];
void ascending();
int main()
{
    scanf("%s",A);
    ascending();
    return 0;
}

void ascending()
{
     for(i=0;A[i]!='\0';i++)
    {
        for(j=i+1;A[j]!='\0';j++)
        {
        if(A[i] > A[j])
        {
            Temp = A[i];
            A[i] = A[j];
            A[j] = Temp;
        }
        }
    }
    printf("The sorted string is: %s",A);
}