#include<iostream>
using namespace std;
int main()
{
    int MM;
    char EN[50],SN[50],B[50],MN[50];
    int S;
    float Math,Phy,PF,T,A;
    cout<<"******************************************\n";
    cout<<"         STUDENT RECORD MANAGEMENT SYSTEM\n";
    cout<<"******************************************\n"<<endl;
    cout<<"\n\n-----------------MAIN MENU----------------\n\n";
    M:cout<<"\n\n1. Register New Student \n2. Display Student Record \n3. Enter Student Marks \n4. Display Academic Result \n5. Exit \n Enter Your Choice   :";
    cin>>MM;
    switch (MM)
    {
    case 1:
    {



    cout<<"-----------------------------------------\n";
    cout<<"Student Registration\n";
    cout<<"-----------------------------------------\n"<<endl;
    cout<<"enrollment Number    "<<":";
    cin>>EN;
    cout<<"\nStudent Name         "<<":";
    cin>>SN;
    cout<<"\nbranch               "<<":";
    cin>>B;
    cout<<"\nSemester             "<<":";
    cin>>S;
    cout<<"\nMobile Number        "<<":";
    cin>>MN;
    goto M;
    }
    case 2:
        {


            cout<<"\nenrollment Number    "<<":"<<EN;
            cout<<"\nStudent Name         "<<":"<<SN;
            cout<<"\nbranch               "<<":"<<B;
            cout<<"\nSemester             "<<":"<<S;
            cout<<"\nMobile Number        "<<":"<<MN;
            goto M;
    }
    case 3:
        {
        cout<<"-----------------------------------------\n";
        cout<<"Enter Student Marks\n";
        cout<<"-----------------------------------------\n"<<endl;
        cout<<"\nEnter Mathematics Marks                         "<<":";
        cin>>Math;
        cout<<"\nEnter Physics Marks                             "<<":";
        cin>>Phy;
        cout<<"\nEnter Programing Foundation Marks               "<<":";
        cin>>PF;
        cout<<"\n\n Marks Enter Successfully\n\n";
        cout<<"-----------------------------------------\n"<<endl;
        goto M;
        }
    case 4:
        {
             T=Math+Phy+PF;
    A=T/3;
    cout<<"\n-----------------------------------------\n";
    cout<<"Academic Result\n";
    cout<<"-----------------------------------------\n"<<endl;
    cout<<"\nTotal          : "<<T;
    cout<<"\nAverage        : "<<A;
    cout<<"\npercentage     : "<<A<<"%";
    if(A>40)
    {
        cout<<"\nResult                     :pass\n";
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
     goto M;
        }
    case 5:
        {
            cout<<"\n\n Thank You.....";
        }
    }

        return 0;
}
