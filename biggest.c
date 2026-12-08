#include <stdio.h>
#include<string.h>

int i, len = 0, maxlen =0;
char A[100];

void biggest();
int main()
{
    
    printf("Type a sentence: ");
    scanf("%[^\n]", A);
    biggest();
    return 0;
}
void biggest()
{
    int maxstart = 0, start = 0;
    int n = strlen(A);
    for(i = 0; i< n; i++)
    {
        if(A[i] != ' ' && A[i] != '\0')
        {
            len++;
        }
        else
        {
            if(len>maxlen)
            {
                maxlen = len;
                maxstart =start;
            }
            len = 0;
            start = i+1;
            
        }
        
    }
    if(len>maxlen)
    {
      maxlen = len;
      maxstart =start;
    }

    printf("Biggest word: ");
    for(i=maxstart; i<maxstart+maxlen; i++)
    {
        printf("%c", A[i]);
    }
}