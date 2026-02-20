#include <iostream>
using namespace std;
main()
{
    int h , x , y;

    cout<<"Enter the value of h :";
    cin>>h;

    cout<<"Enter the value at x-coordinate : ";
    cin>>x;

    cout<<"Enter the value at y-coordinate : ";
    cin>>y;

    int lleftx=0;
    int llefty=0;

    int urightx=2*h;
    int urighty=4*h;

    if(x > lleftx && x < urightx && y > llefty && y < urighty)
    {
        cout<< "inside";
    }

    else if(x== lleftx || x== urightx || x==h ||y==h|| y== llefty || y== urighty)
    {
        cout<< "border";
    }

    else if(x < lleftx || x > urightx || y < llefty || y > urighty)
    {
        cout<< "outside";
    }

    else
    {
        cout<<"outside";
    }
}