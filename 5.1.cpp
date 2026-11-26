#include<iostream>
using namespace std;
int main()
{
    cout<<"******************************************\n";
    cout<<"     STUDENT RECORD MANAGEMENT SYSTEM\n";
    cout<<"******************************************\n\n";
    short int sub,i,marks;
    float T=0;
    cout<<"Enter Number of Subjects :";
    cin>>sub;
    for(i=1;i<=sub;i++)
    {
        cout<<"Enter marks of subject "<<i<<" :";
        cin>>marks;
        cout<<endl;
        T=T+marks;
    }
    cout<<"\n-------------------------------------------\n";
    cout<<"     Academic Result";
    cout<<"\n-------------------------------------------\n\n";
    cout<<"Total Marks   :"<<T;
    T=T/sub;
    cout<<"\nAverage Marks :"<<T;
    cout<<"\nPercentage    :"<<T<<"%";
    if(T>46)
    {
        cout<<"\n\nResult        : PASS";
        if(T>90)
        {
        cout<<"\nGrade         : O";
        cout<<"\nPerformance   : Outstanding";
        }
        else if(T>80)
         {
        cout<<"\nGrade         : A+";
        cout<<"\nPerformance   : Excellent";
        }
         else if(T>70)
         {
        cout<<"\nGrade         : A";
        cout<<"\nPerformance   : Very Good";
        }
         else if(T>60)
         {
        cout<<"\nGrade         : B+";
        cout<<"\nPerformance   : Good";
        }
        else if(T>50)
         {
        cout<<"\nGrade         : B";
        cout<<"\nPerformance   : Satisfactory";
        }
        else if(T>50)
         {
        cout<<"\nGrade         : C";
        cout<<"\nPerformance   : Needs Improvement";
        }
    }
    else
    {
        cout<<"\n\nfail";
    }
}

