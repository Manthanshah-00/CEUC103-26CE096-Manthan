#include<iostream>
using namespace std;
int global=10;
void cmp()
{
    int local=20;
    cout<< "Local :"<<local<<"  "<<"Global :"<<global;
    global=global+100;
    local=local+100;
}
int main()
{
    int local =30;
    cmp();
    cout<<endl<<"Local :"<<local<<"  "<<"Global :"<<global;

}
