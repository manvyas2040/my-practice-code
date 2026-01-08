#include<stdio.h>
int main()
{
    FILE*ptr;
    ptr=fopen("file.tex","w");
    if(ptr == NULL)
    {
        printf("error opening");
        return 1;

    }
    fprintf(ptr,"HELLO WORLD");
    fclose(ptr);
    return 0;

    FILE*ptr;
    ptr=fopen("file.txt","r");
    char b[100];
    if(ptr == NULL)
    {
        printf("%S",b);
    }
    fclose(ptr);
    return 0;

}