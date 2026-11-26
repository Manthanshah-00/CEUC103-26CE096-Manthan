#include <iostream>
using namespace std;
void Noret_Nopara()
{
    cout<< "Function without Parameters and without Return Value.\n";
}
int return_Nopara()
{
    int a=10;
    return a;
}
void parameter_Noret(int a)
{
    cout<<"Function with Parameters and without Return Value."<<a<<endl;
}
int parameter_return(int a)
{
    a=20;
    return a;
}
int main()
{
    int a=10;
    Noret_Nopara();
    cout<<"Function without Parameters and with Return Value."<<return_Nopara()<<endl;

    parameter_Noret(a);
    cout<<"Function with Parameters and with Return Value."<<parameter_return(a)<<endl;
}
