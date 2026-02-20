#include <iostream>
using namespace std;
main(){
cout<< " HARVEST VEGETABLES "<< endl;
float veg_price;
float fru_price;
int veg;
int fru;
float earnings_c;
float earn;
cout<< "Enter the Vegetable price per kilogram : ";
cin >> veg_price;
cout<< "Enter total kilograms of vegetables : ";
cin>> veg;
cout<< "Enter the Fruits price per kilogram : ";
cin>> fru_price;
cout << "Enter the total kilograms of fruits : ";
cin>> fru;
earnings_c = veg_price * veg + fru_price * fru;
earn = earnings_c / 1.94;

cout<< "The total earnings are : " << earn ;






}