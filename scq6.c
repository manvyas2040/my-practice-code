#include<stdio.h>
#include<math.h>
int main()
{
    float a,b,c,dis,root1,root2;
    int type;
    printf("enter coefficient a,band c:");
    scanf("%f%f%F",&a,&b,&c);
    dis=b*b-4*a*c;
    if(dis>0)
    type=1;
    else if(dis==0)
    type=0;
    else
    type=-1;
    switch(type)
    {
        case 1:
        root1=(-b+sqrt(dis))/(2*a);
        root2=(-b-sqrt(dis))/(2*a);
        printf("real and different roots:\n");
        printf("root 1=%2f\n",root1);
        printf("root 2=%2f\n",root2);
        break;
        case 0:
        root1=-b/(2*a);
        printf("real and equal roots:\n");
        printf("root=%2f\n",root1);
        break;
        case -1:
        printf("complex roots:\n");
        printf("root 1=%2f+%.2f\n",-b/(2*a),sqrt(-dis)/(2*a));
        printf("root 2=%2f+%.2f\n",-b/(2*a),sqrt(-dis)/(2*a));

    }
}