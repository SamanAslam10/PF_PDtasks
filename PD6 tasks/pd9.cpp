#include <iostream>
using namespace std;
void reverse(string x);
main()
{
    string truefalse;
    cout<<"Enter : ";
    cin>>truefalse;

    reverse(truefalse);
}
void reverse(string x)
{
    if(x == "true")
    {
        cout<<"false";
    }
    else
    {
        cout<<"true";
    }
}