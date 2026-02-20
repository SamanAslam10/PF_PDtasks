#include <Iostream>
using namespace std;
main()
{
    string name;
    cout<< "Enter the name of fruit : ";
    cin>> name;
    string day;
    cout<< "Enter the day of week : ";
    cin>> day;
    
    float quantity;
    cout<< "Enter the quantity of fruit : ";
    cin>> quantity;

    float price;

    if(day == "monday"|| day == "tuesday"||day == "wednesday"||day == "thursday"||day == "friday")
    {
         if( name == "banana")
        {
            price = quantity * 2.50;
        }
         if(name == "apple")
        {
            price = quantity * 1.20;
        }
        if(name == "orange")
        {
            price = quantity * 0.85;
        }
        if(name == "grapefruit")
        {
            price = quantity * 1.45;
        }
         if(name == "kiwi")
        {
            price = quantity *2.70;
        }
        if(name == "pineapple")
        {
            price = quantity *5.50;
        }
        if(name == "grapes")
        {
            price = quantity *3.85;
        }

        cout<< "The price of the fruit is : "<< price<<endl;



    }

    

     if(day == "saturday"|| day == "sunday")
    {
        if( name == "banana")
        {
            price = quantity * 2.70;
        }
         if(name == "apple")
        {
            price = quantity * 1.25;
        }
         if(name == "orange")
        {
            price = quantity * 0.90;
        }
        if(name == "grapefruit")
        {
            price = quantity * 1.60;
        }
        if(name == "kiwi")
        {
            price = quantity *3.00;
        }
         if(name == "pineapple")
        {
            price = quantity *5.60;
        }
         if(name == "grapes")
        {
            price = quantity *4.20;
        }

        cout<< "The price of the fruit is : "<< price<<endl;



    }

    else
    {
        cout<<"Program ends!";
    }
}