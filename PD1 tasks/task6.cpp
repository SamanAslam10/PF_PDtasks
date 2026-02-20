#include <iostream>
using namespace std;
main(){
cout << " SUMMER PROJECT " << endl ;
cout << " Enter the size of fertilizer bag in pounds : ";
int bag;
cin>> bag;
cout << " Enter the cost of fertilizer bag : " ;
int cost;
cin>> cost ;
cout << " Enter the area in square feet that can be covered by the bag : ";
int area;
cin>> area;
int cost_p;
cost_p = cost /bag ;
cout<< " The cost of fertilizer per pound is : "<< cost_p << endl;
int cost_s;
cost_s = area * bag ;
cout<< " The cost of fertilizing per square feet is : "<< cost_s;






}