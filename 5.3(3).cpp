#include<iostream>
using namespace std;
int main()
{
    int i,j,n;
    cout<<"enter your number :";
    cin>>n;
    for(i=0;i<n;i++)
    {
        for(j=65;j<=65+i;j++)
        {
            cout<<(char)j;
        }
        cout<<endl;
    }
}


