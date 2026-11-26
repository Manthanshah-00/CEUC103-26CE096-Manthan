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
    if(A>40)
    {
        cout<<"Result                     :pass\n";
    if(A>=90&&A<=100)
    {
        cout<<"Grade                      :O\nPerfomance Rank            :Outstanding\n";
    }
    else if(A>=80)
    {
        cout<<"Grade                      :A+\nPerfomance Rank           :Excellent\n";
    }
    else if(A>=70)
    {
        cout<<"Grade                      :A\nPerfomance Rank            :Very Good\n";
    }
    else if(A>=60)
    {
        cout<<"Grade                      :B+\nPerfomance Rank           :Good\n";
    }
    else if(A>=50)
    {
        cout<<"Grade                      :B\nPerfomance Rank            :Satisfactory\n";
    }
    else if(A>=40)
    {
        cout<<"Grade                      :C\nPerfomance Rank            :Needs Improvement\n";
    }
    }
    else
    {
        cout<<"fail";
    }

     cout<<"\n-----------------------------------------\n";
    return 0;
}


