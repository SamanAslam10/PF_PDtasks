#include <iostream>
using namespace std;
main(){
cout<< " CARS VELOCITY CALCULATION " << endl;

cout<< " Enter the initial velocity (m/s) of the car : ";
float vi;
cin>> vi;
cout<< " Enter the time taken (s) by the car : " ;
float t;
cin>> t;
cout<< " Enter the acceleration (m/s^2) of the car : ";
float a;
cin>> a;
float vf;
vf = vi + a * t;
cout<< " The final velocity (m/s) of the car is : "<< vf ;
 




}