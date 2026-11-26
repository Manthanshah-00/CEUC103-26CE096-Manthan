#include<iostream>
#include<iomanip>

using namespace std;

int main()
{
    int i,SN,L=0,M,ci=-1,flag=0,j=0;
    float T=0;
    char ID[10][8],name[10][30],tempid[8]
    ;
   int score[10];
    cout<< "**********************************************************\n";
    cout<< "    SPORTS EVENT SCORE  ANALYSIS\n";
    cout<< "**********************************************************\n";
    cout<< "1:Registration 2:Search Participate ID 3:Ranking List 4:exit";
    ch:cout<< "\nEnter Your Choice";
    cin>>M;
     switch(M)
    {
    case 1:

        ci++;
    x:cout<<"\n\nEnter Number of participate: ";
    cin>>SN;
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
       cin>>name[i];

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
goto ch;
    }

    case 2:
            if(ci<0)
            {
                goto ch;
            }
            else
            {

            cin>>tempid;
            for(i=0;i<SN;i++)
            {
                flag=0,j=0;
                while(tempid[j]!='\0'&&ID[i][j]!='\0')
                {
                    if( ID[i][j]!=tempid[j])
                    {
                        flag=1;
                        break;
                    }
                    j++;
                }
             if(flag==0)
                {
                    cout<< "Participate found:\n";
                    cout<<"ID :"<<ID[i]<<endl<<"Name :"<<name[i]<<endl<<"Score :"<<score[i];
                    break;
                }
            }
            if(flag==1)
            {
                cout<< "\nParticipate not found:\n";
            }
            }
    case 3:
        int temp,k,L;
        char temp_id[8],temp_name[30];
        if(ci<0)
        {
            goto ch;
        }
            else
            {
            int Rank[10];
        cout<< "\nRanking List: ";
         for(i=0;i<SN-1;i++)
        {
            for(j=0;j<SN-i-1;j++)
            {
                if(score[j+1]>score[j])
                {
               temp= score[j];
              score[j]=score[j+1];
              score[j+1]=temp;
              for(k=0;k<8;k++)
              {
                  temp_id[k]=ID[j][k];
                  ID[j][k]=ID[j+1][k];
                  ID[j+1][k]=temp_id[k];
              }
              for(L=0;L<30;L++)
              {
                  temp_name[L]=name[j][L];
                  name[j][L]=name[j+1][L];
                  name[j+1][L]=temp_name[L];
              }
                }
            }
        }
        cout<< endl;
        for(i=0;i<SN;i++)
        {
            cout<<ID[i]<<"\t"<<name[i]<<"\t"<<score[i]<<endl;

        }
        cout<< "Top three Rankers Lists :"<<endl;
        for(i=0;i<3;i++)
        {
            if(SN>=i)
            {cout<<ID[i]<<"\t"<<name[i]<<"\t"<<score[i]<<endl;}
            else
            {
                break;
            }

        }
        }
            }

    return 0;
    }




