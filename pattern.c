#include<stdio.h>
int main()
//squer pattern 
// {
//     int r,c;
//     for(r=1;r<=5;r++)
// {
//         for(c=1;c<=5;c++)
//             {
//         printf("*");
//     }
//     printf("\n"); 
// }
// }
//rombush squer pattern
// {
//     int r,c;
//     for(r=1;r<=5;r++)
// {
//         for(c=1;c<=r;c++)
//         printf(" ");
//         for(c=1;c<=5;c++)
//             {
//         printf("*");
//     }
//     printf("\n"); 
// }
// }

   

//left tringle
// {
//     int r,c;
//     for(r=1;r<=5;r++)
//     {
//         for(c=r;c<=5;c++)
//         {
//                 printf(" ");
//         }
//         for(c=1;c<=r;c++)
//             {
//                 printf("*");
//             }
//             printf("\n");
//     }

// }
//inerted right tringle
// {
//     int r,c;
//     for(r=1;r<=5;r++)
//     {
//         for(c=1;c<=r;c++)
//             {
//                 printf("*");
//             }
//             printf("\n");
//     }

// }
//left inerted tringle
//{
    
//     int r,c;
//     for(r=1;r<=5;r++)
//     {
//         for(c=1;c<=r;c++)
//         printf(" ");
//         for(c=r;c<=5;c++)
//             {
//                 printf("*");
//             }
//             printf("\n");
//     }
// }
//pyramid pattern
// {
//     int r,c;
//     for(r=1;r<=5;r++)
//     {
//         for(c=r;c<=5;c++)
//         {
//             printf(" ");
//         }
//         for(c=2;c<=r;c++)
//         {
//             printf("*");
//         }
//         for(c=1;c<=r;c++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }
// }
//inverted pyrimed pattern
// {
//     int r,c;
//     for(r=1;r<=5;r++)
//     {
//         for(c=1;c<=r;c++)
//             {
//                 printf(" ");
//             }
//             for(c=r;c<=5;c++)
//             {
//                 printf("*");
                
//             }
//                     for(c=r;c<=4;c++)
//             {
//                 printf("*");
//             }
//             printf("\n");
//     }
// }
// }
// hollow squer pattern
// {
//     int r,c;
//     for(r=1;r<=5;r++)
//     {
//         for(c=1;c<=5;c++)
//         {
//             if(r==1 || r==5 || c==1 || c==5)
//             {
//                 printf("*");
//             }
//             else
//             {
//                 printf(" ");
//             }
//         }
//                 printf("\n");
//     }
// }
//x star  pattern
// {
//     int r,c;
//     for(r=1;r<=9;r++)
//     {
//         for(c=1;c<=9;c++)
//         {
//             if(r==c || r+c==10)
//             {
//                 printf("*");
//             }
//             else
//             {
//                 printf(" ");
//             }
//         }
//                 printf("\n");
//     }
// }
//hollow mirrored rhombus pattern
// {
//     int r,c;
//     for(r=1;r<=5;r++)
//     {

//     {
//         for(c=1;c<=r;c++)
//         printf(" ");
//         for(c=1;c<=5;c++)
//         {
//             if(r==1 || r==5 || c==1 || c==5)
//             {
//                 printf("*");
//             }
//             else
//             {
//                 printf(" ");
//             }
//         }
//                 printf("\n");
//     }
// }
// }
//hollow rhombus pattern
// {
//     int r,c;
//     for(r=1;r<=5;r++)
//     {

//     {
//         for(c=r;c<=5;c++)
//         printf(" ");
//         for(c=1;c<=5;c++)
//         {
//             if(r==1 || r==5 || c==1 || c==5)
//             {
//                 printf("*");
//             }
//             else
//             {
//                 printf(" ");
//             }
//         }
//                 printf("\n");
//     }
// }
// }
//hollow tringel
// {
//     int r,c;
//     for(r=1;r<=5;r++)
//     {
//         for(c=1;c<=5;c++)
//         {
//             if( c==1 ||r==5  || r==c)
//             {
//                 printf("*");
//             }
//             else{
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }


// }
// hollow left tringel
// {
//     int r,c;
//     for(r=1;r<=5;r++)
//     {
//         for(c=1;c<=5;c++)
//         {
//             if( c==1 ||r==5  || r==c)
//             {
//                 printf("*");
//             }
//             else{
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }


// }

//hollow inverted right tringel 
// {
//     int r,c;
//     for(r=1;r<=5;r++)
//     {
//         for(c=1;c<=5;c++)
//         {
//             if( c==1 ||r==5  || r==c)
//             {
//                 printf("*");
//             }
//             else{
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }


// }
//hollow inveted mirrored right pattern
// {
//     int r,c;
//     for(r=1;r<=5;r++)
//     {
//         for(c=1;c<=5;c++)
//         {
//             if(c==5 || r==1 ||r==c)
//             {
//                 printf("*");
//             }
//             else{
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
// }
//hollow piramid pattern
// {
//     int r,c;
//     for(r=1;r<=5;r++)
//     {
//     for(c=1;c<=9;c++)
//     {
//         if(c>=6-r && c<=4+r)
//         {
//             if(c==6-r || c==4+r || r==5)
//             printf("*");
//             else
//             printf(" ");
//         }
//         else
//         {
//             printf(" ");
//         }
//     }
//     printf("\n");
//     }
// }
//hollow invertedv pyramid
// {
//     int r,c;
//     for(r=1;r<=5;r++)
//     {
//     for(c=1;c<=9;c++)
//     {
//         if(c>=r && c<=10-r)
//         {
//             if(c==r || r+c==10 || r==1)
//             printf("*");
//             else
//             printf(" ");
//         }
//         else
//         {
//             printf(" ");
//         }
//     }
//     printf("\n");
//     }
// }
// hollow  left tringel
// {
//         int r,c;
//         for(r=1;r<=5;r++)
//         {
//                 for(c=r;c<=5;c++)
//                 {
//                         printf(" ");
//                 }
//                 for(c=1;c<=r;c++)
//                 {
//                         if( r==5 || c==1 || r==c)
//                         {
//                                 printf("*");
//                         }
//                         else
//                         {
//                                 printf(" ");
//                         }
                        
//                 }
//                 printf("\n");
//         }
// }
//hollow tringel 
// {
//         int r,c;
//         for(r=1;r<=5;r++)
//         {
                
//                 for(c=1;c<=r;c++)
//                 {
//                         if( r==5 || c==1 || r==c)
//                         {
//                                 printf("*");
//                         }
//                         else
//                         {
//                                 printf(" ");
//                         }
                        
//                 }
//                 printf("\n");
//         }
// }
// pluse star pattern
// {
//     int r,c;
//     for(r=1;r<=9;r++)
//     {
//         for(c=1;c<=9;c++)
//         {
//             if(r==5 || c==9 )
//             {
//                 printf("* ");
//             }
//             else
//             {
//                 printf(" ");
//             }
//         }
//                 printf("\n");
//     }
// }