#include<stdio.h>
int main()
{
    int a;
    printf("enter value a :");
    scanf("%d",&a);
    switch(a)
    
    {
        case 1:
        {
        printf("it is monday");
        break;
        }
        case 2:
        {
        printf("it is tue");
        break;
        }
        case 3:
        {
        printf("it is wed");
        break;
        }
        case 4:
        {
        printf("it is thu");
        break;
        }
        case 5:
        {
        printf("it is fri");
        break;
        }
        case 6:
        {
        printf("it is sat");
        break;
        }
        case 7:
        {
        printf("it is sun");
        break;
        }
        default:
        {
            printf("invalid num");
            break;
        }


}
}