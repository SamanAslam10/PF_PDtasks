#include <iostream>
using namespace std;
main()
{
    int num ;
    cout<<"Enter the high bound number : ";
    cin>>num;

    int x = 1;
    int y = 0;

    for(x = 1 ; x <= num ; x = x + 1)
    {
        if( x % 4 != 0)
        {
            cout<<x<<endl;
        }

        if( x % 4 == 0)
        {
            y = x * 10;
            cout<<y<<endl;
        }
    }
}