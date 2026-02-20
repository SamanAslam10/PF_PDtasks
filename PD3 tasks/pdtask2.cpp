#include<iostream>
using namespace std;
main()
{
    string country;
    cout<< "Which country do you live in ?";
    cin>> country;

    if (country == "germany" || country == "australia" )
    {
        cout<< "Program ends!";
        
    }

   else{
    cout<< "You should come to visit Germany and Australia sometime!"<<endl;
   }
}