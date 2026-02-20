#include <iostream> 
using namespace std;
main (){
cout<< " MOVIE THEATER "<< endl;
cout<< " Enter the name of movie : ";
string name;
cin>> name;
cout<< " Enter the adult ticket price : ";
int price_a;
cin>> price_a;
cout<< " Enter the child ticket price : ";
int price_c;
cin>> price_c;
cout<< " Enter the number of adult tickets sold : ";
int ticket_a;
cin>> ticket_a;
cout<< " Enter the number of child tickets sold : ";
int ticket_c;
cin>> ticket_c;
cout<< " Enter the percentage of the amount to be donated to the charity : ";
int percentage;
cin>> percentage;
int t_amount;
t_amount = price_a * ticket_a + price_c * ticket_c;
cout<< " The total amount generted by the sold tickets is : " << t_amount << endl;
int donation_a;
donation_a = t_amount*percentage/100 ;
cout<< " The donation to charity is %"<< percentage << " : " << donation_a << endl;
int received_a;
received_a = t_amount - donation_a ;
cout<< " The total amount received after donating to the charity is : " << received_a << endl;





}