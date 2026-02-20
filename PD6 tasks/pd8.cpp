#include <iostream>
using namespace std;
void isequal(int a , int b);
main()
{
    int int1, int2 ;
    cout<<"Enter integer1 : ";
    cin>>int1;
    cout<<"Enter integer2 : ";
    cin>>int2;

    isequal(int1 , int2);
}
void isequal(int a , int b)
{
    if(a == b)
    {
        cout<<"true";
    }
    else
    {
        cout<<"false";
    }
}