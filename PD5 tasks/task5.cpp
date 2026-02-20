#include <iostream>
using namespace std;
main()
{
    string elements[4];
    bool same = false;
    for(int i = 0 ; i < 4 ; i ++ )
    {
        cout<<"Enter the elements : ";
        cin>>elements[i];
    }
    string count = elements[0] ;
    for(int i = 0 ; i < 4 ; i ++)
    {
        if(count == elements [i])
        {
            same = true;
        }
        else
        {
            same = false;
        }
        
    }
    if(same == true)
    {
        cout<<"TRUE!";
    }
    else
    {
        cout<<"FALSE!";
    }
}