// //#include<stdio.h>
// //int main()
// //{
//    float costingprice,sellingprice,amount;
//     printf("enter costingprice:");
//     scanf("%f",&costingprice);
//     printf("enter sellingprice:");
//     scanf("%f",&sellingprice);
//     if(sellingprice>costingprice)
//     {
//        amount=sellingprice-costingprice;
//         printf("profit=%.2f\n",amount);
//     }
//     else if(costingprice>sellingprice)
//     {
//        amount=costingprice-sellingprice;
//         printf("loss=%.2f\n",amount);
//     }
//     else
//     {
//        printf("no profit,no loss.\n");
//     }

// // #include<stdio.h>
// // int main()
// // {
// //     int month;
// //     printf("enter a value of month:");
// //     scanf("%d",&month);
// //     if(month==1)
// //     {
// //         printf("it is jan");
// //     }
// //     else if(month==2)
// //     {
// //         printf("it is feb");
// //     }
// //     else if(month==3)
// //     {
// //         printf("it is mar");
// //     }else if(month==4)
// //     {
// //         printf("it is apr");
// //     }else if(month==5)
// //     {
// //         printf("it is may");
// //     }else if(month==6)
// //     {
// //         printf("it is jun");
// //     }else if(month==7)
// //     {
// //         printf("it is jul");
// //     }else if(month==8)
// //     {
// //         printf("it is aug");
// //     }else if(month==9)
// //     {
// //         printf("it is sep");
// //     }else if(month==10)
// //     {
// //         printf("it is oct");
// //     }else if(month==11)
// //     {
// //         printf("it is nov");
// //     }else if(month==12)
// //     {
// //         printf("it is dec");
// //     }
// //     else
// //     {
// //         printf("invalid month number pless enter a number between 1 to 12");
// //     }
// // }
//  #include<stdio.h>
//  int main()
//  {
//    float cp,sp,amount;
//    printf("enter a cp");
//    scanf("%f",&cp);
//    printf("enter a sp");
//    scanf("%f",&sp);
//    if(sp>cp)
//    {
//      amount=sp-cp;
//      printf("profit=%.2f\n",amount);
//    }
//    else if(cp>sp)
//    {
//      amount=cp-sp;
//      printf("loss=%.2f\n",amount);
//    }
//    else
//    {
//      printf("no profit,not loss\n");
//    }
//  }

// #include<stdio.h>
// int main()
// {
//   int a;
//   for(a=1;a<=10;a++)
//   {
//     printf("vyas man%d\n",a);
//   }
// }
// #include<stdio.h>
// int main()
// {
//   int a;
//   for(a=10;a>=0;a--)
//   {
//     printf("vyas man%d\n",a);
//   }
// }
// #include<stdio.h>
// int main()
// {
//   int a;
//   while (a<=10)
//   {
//     printf("%d\n",a);
//     a++;
//   }

// }
// #include<stdio.h>
// int main()
// {
//   int a=10;
//   while (a>=1)
//   {
//     printf("%d\n",a);
//     a--;
//   }

// }
// #include<stdio.h>
// int main()
// {
//   int a=10;
//   do{
//     printf("%d\n",a);
//     a--;
//   }while(a>=0);
// }
// #include<stdio.h>
// int main()
// {
//   char a;
//   for (a='a'; a<='z';a)
//   {
//     printf("%c\n",a);
//     a++;
//   }
// }
#include<stdio.h>
int main()
{
    int a[100],c,b[100];
    for(c=0;c<5;c++)
    {
        printf("enter a num");
        scanf("%d",&a[c]);
    }
    for(c=0;c<5;c++)
    {
        b[c]=a[c];
    }
        for(c=0;c<5;c++)
    {
        printf("b array %d\n",b[c]);
    }
}
