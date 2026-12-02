#include<stdio.h>
#include<string.h>
void palindrome(char word[]);
int main()
{
    char word[100];
    printf("Enter a word: ");
    scanf("%s", word);
    palindrome(word);
    return 0;

}
void palindrome(char word[])
{
    int len = strlen(word);
    for (int i = 0,j=len-1; i<len&&j>0;i++,j--)
    {
        if (word[i]!=word[j])
        {
            printf("Not Palindrome");
            break;
        }
        else
            {
                printf("palindrome : %s ",word);
                break;
            }
            
    }   
    
}