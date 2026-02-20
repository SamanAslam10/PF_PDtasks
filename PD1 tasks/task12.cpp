#include <iostream>
using namespace std;
main(){
cout<< " PAINT WALLS "<< endl;
int meters;
int w;
int h;
int walls;
cout<< " Enter the number of square meters you can paint : ";
cin>> meters;
cout<< " Enter the widths of single wall in meters : ";
cin>> w;
cout<< " Enter the heights of single wall in meters : ";
cin>> h;
walls = meters / (w * h) ;
cout<< " The number of walls you can paint are : " << walls;







}