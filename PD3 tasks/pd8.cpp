#include <iostream>
using namespace std;
main()
{
    int shours;
    cout<<"Enter the exam start time (hours) : ";
    cin>> shours;

    int smins;
    cout<<"Enter the exam start time (mins) : ";
    cin>> smins;

    int ahours;
    cout<<"Enter the arrival time (hours) : ";
    cin>> ahours;

    int amins;
    cout<<"Enter the arrival time (mins) : ";
    cin>> amins;

    int start;
    start = shours*60 + smins;

    int arrival;
    arrival = ahours*60 + amins;

    int tdiff;
    tdiff = arrival - start ;

    int hours;
    int mins;
    int diff;

    if(tdiff > 0 )
    {
        cout<<"Late!"<<endl;
    }

    else if(tdiff >=-30)
    {
        cout<<"On time!"<<endl;
    }

    else
    {
        cout<<"Early!"<<endl;
    }




    if(tdiff==0)
    {
        cout<<"No time difference.";
    }

    else if(tdiff!=0)
    {
        if(tdiff > 0)
        {   
            hours = tdiff / 60;
            mins = tdiff % 60; 
            if(hours >0)
            {
                cout<<hours<<"hours ";
            }
            
            else if(mins > 0)
            {
                cout<<mins<<"mins ";
            }
            cout<<"after the exam time.";
        }

        else if(tdiff < 0)
        {
            diff = -tdiff;
            hours = diff / 60;
            mins = diff % 60; 
            if(hours >0)
            {
                cout<<hours<<" hours ";
            }
              
            else if(mins > 0)
            {
                cout<<mins<<" mins ";
            }
            cout<<"before the exam time.";
        }
    }

}