#include<stdio.h>
int main()
{
    char a;
    printf("enter an alphabet :");
    scanf("%c",&a);
    switch(a)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
        {
            printf("  vowel \n");
            break;
        }
        default:
        {
            printf("  const");
        }


    }



}