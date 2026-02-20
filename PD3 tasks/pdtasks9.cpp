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

    if((x> 0 || x <h*3) && (y>0 || y<h))
    {
        cout<<"Inside!";
    }

    else if((x>h|| x<h*2) && (y<h*4 || y>h))
    {
        cout<<"Inside!";
    }

    else if(x==0 && (y <= h && y >=0))
    {
        cout<<"Border!";
    }

    else if(y==0 && (x>h && x <=h*3))
    {
        cout<<"Border!";
    }

    else if(x==h*3 && (  y>=0 && y<=h))
    {
        cout<<"Border!";
    }

    else
    {
        cout<<"Outside!";
    }






}