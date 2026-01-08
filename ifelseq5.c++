#include<iostream>
using namespace std;
int main()
{
    int a=1230;
    int note2000=0,note100=0,note500=0,note200=0,note10=0;
    if(a>2000)
    {
        note2000 = a / 2000;
        cout<<"2000 is"<<note2000<<endl;

        a = a % 2000;
    }
    if (a>500)
    {
        note500 = a / 500;
        cout<<"500 is"<<note500<<endl;
        a=a%500;

    }
    if (a>200)
    {
        note200 = a / 200;
        cout<<"200 is"<<note200<<endl;
        a=a%200;

    }
    if (a>100)
    {
        note100 = a / 100;
        cout<<"100 is"<<note100<<endl;
        a=a%100;

    }
    if (a>10)
    {
        note10 = a / 10;
        cout<<"10 is"<<note10<<endl;
        a=a%10;

    }
}
