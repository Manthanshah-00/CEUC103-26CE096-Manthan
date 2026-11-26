#include<iostream>
using namespace std;
int main()
{
    cout<<"******************************************\n";
    cout<<"     STUDENT RECORD MANAGEMENT SYSTEM\n";
    cout<<"******************************************\n\n";
    cout<<"Student Registration \n\n";
    char  EN[50],MN[10],SN[50],B[20],O;
    short int S;
    do
    {
     cout<<"\nEnter Enrollment Number         :";
    cin>>EN;
    cout<<"\nEnter Student Number             :";
    cin>>SN;
    cout<<"\nEnter Branch                     :";
    cin>>B;
    cout<<"\nEnter Semester                   :";
    cin>>S;
    cout<<"\nEnter Mobile Number              :";
    cin>>MN;
    cout<<"\n Student Registered Successfully.";
    cout<<"\n\nRegister Another Student? (Y/N)";
    cin>>O;
    if(O=='Y')
    {
        cout<< "------------------------------------------------";
    }
    }
    while(O!='N');
    cout<< "Returning to main menu.......";
    return 0;
}

