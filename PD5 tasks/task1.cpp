#include <iostream>
using namespace std;
main()
{
    string fruits[] = {"peach" , "apple" , "guava" , "watermelon"};
    int price[4] = {60 , 70 , 40 , 30} ;

    string name;
    cout<<"Enter the name of fruit : ";
    cin>>name;

    int quantity;
    cout<<"Enter the quantity of fruit : ";
    cin>>quantity;
    int tprice;

    for(int i = 0 ; i < 4 ; i ++)
    {
        if(name == fruits[i])
        {
            tprice = price[i] * quantity;

            break;
        }
    }
    cout<<"The total price of " <<quantity<<"kg"<<fruits <<" is : "<<tprice;
    
}