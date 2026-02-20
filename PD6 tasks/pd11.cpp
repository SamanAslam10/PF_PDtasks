#include <iostream>
using namespace std;
void challan(int a);
main()
{
    int speed;
    cout<<"Enter speed : ";
    cin>>speed;

    challan(speed);
}
void challan(int a)
{
    if(a > 100)
    {
        cout<<"Halt!....YOU WILL BE CHALLANGED !!!!!!!!!!! ";
    }
    else
    {
        cout<<"Perfect! You're going good!";
    }
}   