#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    char SN[50],B[50],MN[50];
    int EN,S;
    cout<<"******************************************\n";
    cout<<"         STUDENT RECORD MANAGEMENT SYSTEM\n";
    cout<<"******************************************\n"<<endl;
    cout<<"Software version : 1.1\n";
    cout<<"Institute        : CHARUSAT University\n";
    cout<<"Academic Year    : 2026-27\n\n";
    cout<<"-----------------------------------------\n";
    cout<<"         Student Registration\n";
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
    cout<<"-----------------------------------------\n";
    cout<<"         Student Information\n";
    cout<<"-----------------------------------------\n"<<endl;
    cout<<"enrollment Number     "<<":"<<EN<<endl;
    cout<<"Student Name          "<<":"<<SN<<endl;
    cout<<"branch                "<<":"<<B<<endl;
    cout<<"Semester              "<<":"<<S<<endl;
    cout<<"Mobile Number         "<<":"<<MN<<endl;
    cout<<"-----------------------------------------\n";
    return 0;
}
