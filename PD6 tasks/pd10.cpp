#include <iostream>
using namespace std;
void finalprice(string a , int s);
main()
{
    while(true)
    {
        string name ;
        cout<<"Enter country's name : ";
        cin>>name;

        int price;
        cout<<"Enter price : ";
        cin>>price;

        finalprice(name , price);
    }
}
void finalprice(string a , int s)
{   float discount , final;
    if(a == "Pakistan")
    {
        discount = s * (5.0 / 100.0);
        final = s - discount;
        cout<<"Final Price : "<<final<<endl;
    }
    if(a == "Ireland")
    {
        discount = s * (10.0 / 100.0);
        final = s - discount;
        cout<<"Final Price : "<<final<<endl;
    }
    if(a == "India")
    {
        discount = s * (20.0 / 100.0);
        final = s - discount;
        cout<<"Final Price : "<<final<<endl;
    }
    if(a == "England")
    {
        discount = s * (30.0 / 100.0);
        final = s - discount;
        cout<<"Final Price : "<<final<<endl;
    }
    if(a == "Canada")
    {
        discount = s * (45.0 / 100.0);
        final = s - discount;
        cout<<"Final Price : "<<final<<endl;
    }
   
}