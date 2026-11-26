#include<iostream>
#include<iomanip>
#include<string>
using namespace std;

int main()
{
    int i,SN,L=0;
    float T=0;
    cout<< "**********************************************************\n";
    cout<< "    SPORTS EVENT SCORE  ANALYSIS\n";
    cout<< "**********************************************************\n";
    x:cout<<"\n\nEnter Number of participate: ";
    cin>>SN;
   string ID[SN],name[SN];
   int score[SN];
    if(SN<=0)
    {
        cout<< "\nEnter vaild number of participate\n";
        goto x;
    }
    else
    {
    for(i=0;i<SN;i++)
    {
        cout<< "\nEnter Participate ID     :";
        cin>> ID[i];
        cout<< "\nEnter participate Name   :";
        cin.ignore();
       getline(cin,name[i]);
       m: cout<<"\nEnter score               :";
        cin>> score[i];
       if(score[i] <= 0)
        {
            cout<< "invalid score";
            goto m;
        }
        if(L<score[i])
        {
            L=score[i];
        }
    }
     int S=L;
    cout<< "----------------------------------------------------------------------------------\n";
    cout<< "    Participate Performance\n";
    cout<< "----------------------------------------------------------------------------------\n";
   cout<<left<<setw(25)<<"\nID"<<setw(20)<<"Name"<<right<<setw(8)<<"Score";
    cout<< "\n----------------------------------------------------------------------------------\n";
    for(i=0;i<SN;i++)
    {
        cout<<left<<setw(25)<<endl<<ID[i]<<setw(20)<<name[i]<<right<<setw(8)<<score[i];
        T=T+score[i];
        if(S>score[i])

        {
            S=score[i];
        }
    }
    cout<< "\n\n----------------------------------------------------------------------------------\n";
    cout<<endl<<"Total          :"<<T;
    T=T/SN;
    cout<<endl<<"Average score  :"<<T;
    cout<<endl<<"Lowest score  :"<<S;
cout<<endl<<"Largest score  :"<<L;
    return 0;
    }

}
