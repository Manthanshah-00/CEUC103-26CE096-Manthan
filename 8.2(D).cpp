#include<iostream>
using namespace std;
void  Information(char name[],char EN[],char Branch[] ,int &sem)
{
     cout<<endl<<"Name :";
    cin.ignore();
    cin.getline(name,30);
    cout<<endl<<"Enlrollement Number :";
    cin>>EN;
     cout<<endl<< "Branch :";
    cin>>Branch;
    cout<<endl<< "Semester: ";
    cin>>sem;
      cout<< "Student Details :"<<endl;
        cout<<endl<<"Name :"<<name;
        cout<<endl<<"Enlrollement Number :"<<EN;
        cout<<endl<< "Branch :"<<Branch;
        cout<<endl<< "Semester :"<<sem;

}
void  Information(char name[],char EN[],char Branch[] ,int &sem,int &per,char grade[])
{
      cout<<endl<<"Name :";
    cin.ignore();
    cin.getline(name,30);
    cout<<endl<<"Enlrollement Number :";
    cin>>EN;
     cout<<endl<< "Branch :";
    cin>>Branch;
    cout<<endl<< "Semester: ";
    cin>>sem;
    cout<<endl<< "Percentage :";
    cin>>per;
     cout<<endl<< "Grade :";
    cin>>grade;
    cout<< "Student Details :"<<endl;
        cout<<endl<<"Name :"<<name;
        cout<<endl<<"Enlrollement Number :"<<EN;
        cout<<endl<< "Branch :"<<Branch;
        cout<<endl<< "Semester :"<<sem;
        cout<<endl<< "Percentage :"<<per;
         cout<<endl<< "Grade :"<<grade;
}

void Information(char name[],char EN[],char Branch[] ,int &sem,int &Per,char grade[],char email[],long long int &M_numb)
{
    cout<<endl<<"Name :";
    cin.ignore();
    cin.getline(name,30);
    cout<<endl<<"Enlrollement Number :";
    cin>>EN;
     cout<<endl<< "Branch :";
    cin>>Branch;
    cout<<endl<< "Semester: ";
    cin>>sem;
    cout<<endl<< "Percentage :";
    cin>>Per;
     cout<<endl<< "Grade :";
    cin>>grade;
    cout<<endl<< "Email :";
    cin>>email;
    cout<<endl<< "Number :";
    cin>>M_numb;
     cout<<"\n Student Details with Academic Information and Contact Details"<<endl;
      cout<< "Student Details :"<<endl;
        cout<<endl<<"Name :"<<name;
        cout<<endl<<"Enlrollement Number :"<<EN;
        cout<<endl<< "Branch :"<<Branch;
        cout<<endl<< "Semester :"<<sem;
         cout<<endl<< "Percentage :"<<Per;
         cout<<endl<< "Grade :"<<grade;
        cout<<endl<< "Email :"<<email;
        cout<<endl<<"Phone Number :"<<M_numb;
}
int main()
{
        char name[30],EN[8],grade[3],email[20],Branch[5];
        int sem,Per;
       long long int M_numb;

        Information(name,EN,Branch ,sem);

         Information(name,EN,Branch ,sem,Per,grade);

         Information(name,EN,Branch ,sem,Per,grade,email,M_numb);



}
