#include <iostream>
using namespace std;
main()
{
    int n ;
    cout<<"Enter the number of colors you want to add : ";
    cin>>n;
    int time = 0 ;

    string colors[n];
    for(int i = 0 ; i < n ; i ++)
    {
        cout<<"Enter the name of color : ";
        cin>>colors[i];
        time = time + 2;
    }
    for(int i = 0 ; i < n-1 ; i ++)
    {
        if(colors[i] != colors[i + 1] )
        {
            time = time + 1;
        }
    }
    cout<<"Time is : "<<time;
    

}