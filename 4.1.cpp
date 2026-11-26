#include<iostream>
using namespace std;
int main()
{
    int S;
    float M,Phy,PF,T,A;
    cout<<"******************************************\n";
    cout<<"         STUDENT RECORD MANAGEMENT SYSTEM\n";
    cout<<"******************************************\n"<<endl;
    cout<<"-----------------------------------------\n";
    cout<<"Academic Information\n";
    cout<<"-----------------------------------------\n"<<endl;
    cout<<"\nEnter Mathematics Marks                         "<<":";
    cin>>M;
    cout<<"\nEnter Physics Marks                             "<<":";
    cin>>Phy;
    cout<<"\nEnter Programing Foundation Marks               "<<":";
    cin>>PF;
    cout<<"\n-----------------------------------------\n";
    cout<<"Academic Summary\n";
    cout<<"-----------------------------------------\n"<<endl;
    T=M+Phy+PF;
    A=T/3;
    cout<<"\nTotal          : "<<T;
    cout<<"\nAverage        : "<<A;
    cout<<"\npercentage     : "<<A<<"%";
    cout<<"\n-----------------------------------------\n";
    cout<<"Academic Result\n";
    cout<<"-----------------------------------------\n"<<endl;
    if(A>33)
    {
        cout<<"pass\n";
        cout<<"Congratulation You Have Successfully Passed";
    }
    else
    {
        cout<<"fail";
    }
     cout<<"\n-----------------------------------------\n";
    return 0;
}

