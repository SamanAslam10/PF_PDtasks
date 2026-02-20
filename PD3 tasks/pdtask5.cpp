#include <iostream>
using namespace std;
main()
{
    char type;
    cout<< "Enter which type of customer you are (r for Regular and p for Premium) : ";
    cin>>type;

    float mins;
    float extra;
    float bill;
    float mins2;
    char type2;
    
     
     if(type == 'p')
    {
        cout<< "Press 'D' for daytime and 'N' for nighttime:";
        cin>>type2;

         if( type =='p' && type2  == 'D')
        { cout<< "Enter the number of minutes the telephone service is used : ";
            cin>> mins;
        
            if(mins <= 75)
            {
                cout<< "The charges are $25.00 .";
            }
            
            else if(mins > 75 )
            {
                extra = (mins - 75)*0.10;
                bill = 25.00 + extra;
                cout << "The charges are $"<< bill;
            }
        }

     else if( type == 'p' && type2 == 'N')
        { cout<< "Enter the number of minutes the telephone service is used : ";
            cin>> mins2;
        
            if(mins2 <= 100)
            {
                cout<< "The charges are $25.00.";
            }
            else if(mins2 > 100)
            {
                extra = (mins2-100)*0.05;
                bill= 25.00 + extra;
                cout<< "The charges are $"<<bill;
            }
        }
    }



    if(type =='r')
    {   cout<< "Enter the number of minutes the telephone service is used : ";
        cin>> mins;
    
        if(mins <= 50  )
        {
            cout<< "The charges are $10.00.";
        }
        else if(mins > 50 )
        {
            extra = (mins-50)*0.20;
            bill= 10.00 + extra;
            cout<< "The charges are $ "<< bill;

        }
    }
    
}