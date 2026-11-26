#include<iostream>
using namespace std;
int fibonacci(int n)
{
    int i,a=0,b=1,c=0;
    for(i=1;i<n-1;i++)
    {
        c=a+b;
        a=b;
        b=c;
    }
    if(n==2)c=1;
    return c;
}
int Rec_fibonacci(int n)
{

    if(n==2||n==1) return n-1;
    /*int a=0,b=1,c;
    c=a+b;
    a=b;
    b=c;*/
    return Rec_fibonacci(n-1)+Rec_fibonacci(n-2);
}
int main()
{
    int n;
    cin>>n;
   cout<< fibonacci(n);
   cout<<endl<< Rec_fibonacci(n);
}
