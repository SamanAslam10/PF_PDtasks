#include <iostream>
using namespace std;
main()
{
    string movies[]= {"Gladiator" , "Starwars" , "Terminator" , "Takinglives" , "Tombrider"};
    float price = 500;
    float tprice= 0 ;

    string name;
    cout<<"Enter the name of movie : ";
    cin>>name;

    for(int i = 0 ; i < 5 ; i ++)
    {
        if( name == movies[i])
        {
            if(i % 2 == 0)
            {
                tprice = price - (price * 0.10);
            }
            else
            {
                tprice = price - (price * 0.05);
            }
        }
    }
    cout<<"The price is : "<<tprice;
}
