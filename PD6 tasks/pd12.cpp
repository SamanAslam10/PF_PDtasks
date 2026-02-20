#include <iostream>
using namespace std;
void price(float x , float y , float z);
main()
{
    float red , white , tulip ;
    cout<<"Enter the number of RED Roses : ";
    cin>>red;
    cout<<"Enter the number of WHITE Roses : ";
    cin>>white;
    cout<<"Enter the number of Tulips : ";
    cin>>tulip;

    price(red , white , tulip);
}
void price(float x , float y , float z)
{
    float price = (x * 2.00 ) + (y * 4.10) + ( z * 2.50);
    cout<<"original Price : "<<price<<endl;
    if(price > 200)
    {
        float discount = price * (20.0 / 100.0);
        float dprice = price - discount;
        cout<<"Price after discount : "<<dprice<<endl;
    }
    else
    {
        cout<<"Since Price < 200$ . So No discount !"<<endl;
    }
}