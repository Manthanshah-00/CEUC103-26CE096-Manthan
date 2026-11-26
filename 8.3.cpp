#include<iostream>
using namespace std;
int factorial(int N)
{
    int i,F=1;
    for(i=0;i<N;i++)
    {
        F=(N-i)*F;
    }
    return F;
}
int Rec_factorial(int n)
{
    if(n!=0)
   {
       return n*Rec_factorial(n-1);
    }
    return 1;
}
int main()
{
    int n;
    cin>>n;
    cout<<factorial(n);
    cout<<endl<<Rec_factorial(n);
}
