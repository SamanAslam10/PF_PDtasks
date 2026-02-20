#include <iostream>
using namespace std; 
void calculation(int x);
main()
{   int holidays;
    cout<<"Enter the number od holidays : ";
    cin>>holidays;

    calculation(holidays);
}
void calculation(int x)
{
    int workingdays = 365 - x;
    int playtime = (workingdays * 63) + (x * 127);
    
    if(30000 >= playtime)
    {
        int difference = 30000 - playtime;
        cout<<"Tom sleeps Well!"<<endl;
        cout<<difference<<" minutes less for play!"<<endl;

    }
    if(30000 < playtime)
    {
        int difference = playtime - 30000;
        cout<<"Tom will run away!"<<endl;
        cout<<difference<<" minutes more for play!"<<endl;
    }

}