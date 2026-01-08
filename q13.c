 #include<stdio.h>
 int main()
 {
     int physics,chemistry,biology,math,computer,total,percentage;
     printf("enter marks of physics:");
     scanf("%d",&physics);
     printf("enter marks of chemistry:");
     scanf("%d",&chemistry);
     printf("enter marks of biology:");
    scanf("%d",&biology);
     printf("enter marks of math:");
     scanf("%d",&math);
     printf("enter marks of computer:");
     scanf("%d",&computer);
     total=physics+chemistry+biology+math+computer;
     printf("your total percentage is %d\n",total/5);
     percentage = total/5;
     if(percentage>=90)
     {
         printf("grade is A");

     }
     else if(percentage>=80)
     {
         printf("grade is B");
     }
     else if(percentage>=70)
     {
         printf("grade is C");
     }
     else if(percentage>=60)
     {
         printf(" grade is D");
     }
     else if(percentage>=40)
     {
         printf("grade is E");
     }
     else if(percentage<=40)
     {
        printf("grade is f");
     }
     else
     {
        printf("fail");
     }
 }


