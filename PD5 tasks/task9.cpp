#include <iostream>
using namespace std;
main()
{
    string moves[10] = {"Shimmy" , "Shake" , "Pirouette" , "Slide" , "Boxstep" , "Headspin" , "Dosado" , "Pop" , "Lock" , "Arabesque"} ;
    int pin;
    int rpin = 0 ;
    int npin;
    int num = 0 ;
    
    cout<<"Enter the PIN : ";
    cin>>pin;
    
    for(int s = 0 ; s < 4 ; s ++)
    {
        rpin = pin % 10 ;
        pin = pin / 10 ;
    }
    for(int a = 0 ; a < 4 ; a ++)
    {
        npin= rpin % 10;
        num = npin + a ;
        cout<<moves[num]<<" , ";
        rpin = rpin / 10 ;   
    }
}