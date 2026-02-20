#include <iostream>
using namespace std;
main()
{
    string temp, humidity;
    cout<< "Enter the temperature (Warm or Cold) : ";
    cin>>temp;
    cout<< "Enter the humidity (Dry or humid) : ";
    cin>>humidity;

    if(temp == "warm" && humidity == "dry")
    {
        cout<< "PLAY TENNIS!";
    }

    else if(temp == "cold" && humidity == "dry")
    {
        cout<< "PLAY BASKETBALL!";
    }

    else if(temp == "warm" && humidity == "humid")
    {
        cout<< "SWIM!";
    }

    else if(temp == "cold" && humidity == "humid")
    {
        cout<< "WATCH TV!";
    }




}