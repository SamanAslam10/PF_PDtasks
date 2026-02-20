#include <iostream>
using namespace std;
main(){
string country;
cout<< " Enter the name of country : ";
cin>> country;
float price;
cout<< " Enter the ticket fare : ";
cin>> price;
float discount;
if (country == "ireland"){
discount = price * 10.0/100.0;
}
else{
discount = price * 5.0/100.0;
}
float d_price ;
d_price = price - discount;
cout<< " The price of ticket for " << country << " with discount is : "<< d_price;









}