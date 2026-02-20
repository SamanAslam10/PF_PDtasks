#include <iostream>
using namespace std;
main()
{
    string month;
    cout<< "Enter the month: ";
    cin>> month;

    int stays;
    cout<< "Enter the number of stays (0...200) : ";
    cin>> stays;

    float discount1;
    float discount2;
    float payable;
    float payable2;


    if(month == "may" || month == "october")
    {
        if(stays > 7 && stays <= 14)
        {
        discount1 = 50 * 5.0/100;
        payable = (50 - discount1)* stays;
        cout<< "Studio:(The price for the whole stay) $"<<payable<<endl;
        payable2 = 65 * stays;
        cout<< "Apartment:(The price for the whole stay) $ "<<payable2<<" / per-night."<<endl;
        }

        else if(stays > 14)
        {
            discount1 = 50 * 30.0/100;
            payable = (50 - discount1) * stays;
            cout<< "Studio:(The price for the whole stay) $ "<<payable<<"/pernight "<<endl;
            
            discount2 = 65 * 10.0/100;
            payable2 = (65 - discount2)* stays;
            cout<< "Apartment:(The price for the whole stay) $ "<<payable2<<"/pernight "<<endl;

        }
    }

    else if(month == "june" || month=="september")
    {
        if(stays <= 14 )
        {
            payable= 72.20 * stays;
            cout<< "Studio:(The price for the whole stay) $ "<<payable<<"/ per-night"<<endl;
            payable2= 68.70 * stays;
            cout<< "Apartment:(The price for the whole stay) $ "<<payable2<<"/ per-night."<<endl;
        }

        else if(stays > 14)
        {
            discount1 = 75.20 * 20.0/100;
            payable = (75.20 - discount1)*stays;
            cout<< "Studio:(The price for the whole stay) $ "<<payable<<"/pernight "<<endl;
            
            discount2 = 68.70 * 10.0/100;
            payable2 = (68.70 - discount2)*stays;
            cout<< "Apartment:(The price for the whole stay) $ "<<payable2<<"/pernight "<<endl;

        }
    }

    else if(month == "july"|| month== "august")
    {
        if(stays <= 14 )
        {
            payable = 76.00 * stays;
            cout<< "Studio:(The price for the whole stay) $ "<<payable<<"/ per-night"<<endl;
            payable2 = 77.00 * stays;
            cout<< "Apartment:(The price for the whole stay) $ "<<payable2<< "/ per-night."<<endl;
        } 
        else if(stays > 14)
        {
            payable = 76.0 * stays;
            cout<< "Studio:(The price for the whole stay) $ "<<payable<<"/pernight "<<endl;
            
            discount2 = 77.00 * 10.0/100;
            payable2 = (77.00 - discount2)*stays;
            cout<< "Apartment:(The price for the whole stay) $ "<<payable2<<"/pernight "<<endl;

        }


    }


}