#include<iostream>
using namespace std;
void No_value(int a)
{
    a=20;
}
void By_Ref(int &a)
{
    a=20;
}
int main()
{
    int a=10;
    No_value(a);
    cout<<"Call by Value :"<<a<<endl;
    By_Ref(a);
     cout<<"Call by Reference : "<<a<<endl;

}
