#include <iostream>
using namespace std;
main()
{
    int n ;
    int dots;
    cout<<"Enter the triangle number(n) : ";
    cin>>n;

    dots = (n + 1)* n / 2;

    cout<<"Triangle ("<<n<<") : "<<dots;
}