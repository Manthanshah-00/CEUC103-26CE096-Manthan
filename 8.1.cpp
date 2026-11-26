#include<iostream>
#include<iomanip>
#include<cstring>
using namespace std;
void displayHeader()
{
    cout<< "Academic Report "<<endl;
}
void acceptStudentDetails(char EN[],char SN[],char B[])
{

    cout<<"Enter Enrollement number:";
    cin>>EN;
    cout<<"\nEnter Name:";
    cin.ignore();
    cin.getline(SN,30);
    cout<< "Enter Branch :";
    cin>>B;

}
void calculateAcademicResult(int &sem,int marks[ ],int &T,int &P,char grade[])
{
    int i;
    cout<< "Enter Semester :";
    cin>>sem;
    cout<<endl<< "Enter Marks :";
    for(i=0;i<5;i++)
    {
        cout<<"\nSubject "<<i+1<<":";
        cin>>marks[i];
        T=T+marks[i];
    }
    P=T/5.0;
    if(P>33)
    {
        if(P>=90)
        {
            strcpy(grade,"O");
        }
        else if(P>=80)
        {
            strcpy(grade,"A+");
        }
        else if(P>=70)
        {
           strcpy(grade,"A");
        }
        else if(P>=60)
        {
            strcpy(grade,"B+");
        }
        else if(P>=50)
        {
            strcpy(grade,"B");
        }
        else
        {
             strcpy(grade,"C");
        }

    }



}
void displayStudentReport(char EN[],char SN[],char B[],int &sem,int marks[ ],int &T,int &P,char grade[])
{
    int i;
    cout<<endl<<"Enrollement Number "<<right<<setw(10)<<":"<<EN;
     cout<<endl<<"Student Name "<<right<<setw(10)<<":"<<SN;
       cout<<endl<<"Branch "<<right<<setw(10)<<":"<<B;
     cout<<endl<<"Semester "<<right<<setw(10)<<":"<<sem;
     for(i=0;i<5;i++)
     {
         cout<<endl<<"Marks of subject "<<i+1<<right<<setw(10)<<" :"<<marks[i];
     }
    cout<<endl<<"Total"<<right<<setw(10)<<":"<<T;

    cout<<endl<<"Percentage"<<left<<setw(10)<<":"<<P<<"%\n";
    if(P>33)
    {
        cout<<endl<<"Grade "<<left<<setw(10)<<":"<<grade<<"\n";
        cout<<"Result "<<left<<setw(10)<<":"<<"PASS";
    }
     else
    {
        cout<< "\nResult"<<left<<setw(10)<<":Fail";

    }

}
int main()
{
    char EN[8],SN[30],B[5],temp[8],grade[3];
    int sem,marks[5],T=0,P=0;
     displayHeader();
     acceptStudentDetails(EN,SN,B);
     calculateAcademicResult(sem,marks,T,P,grade);
     displayStudentReport(EN,SN,B,sem,marks,T,P,grade);
}
