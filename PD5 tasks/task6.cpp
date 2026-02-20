#include <iostream>
using namespace std;
main()
{
    int s;
    cout<<"Enter the number of elements : ";
    cin>>s;
    int n;
    cout<<"Enter the number even/odd tranformation is to be done : ";
    cin>>n;


    int array[s];
    for(int i = 0 ; i < s ; i ++)
    {
        cout<<"Enter the num : ";
        cin>>array[i];
    }
    for(int i = 0 ; i < s ; i ++)
    {
        
         if(array[i] % 2 == 0)
        {
            array[i] = array[i] - (2 * n );
            cout<<array[i]<<" , ";
        }
        else
        {
            array[i] = array[i] + (2 * n );
            cout<<array[i]<<" , ";
        }
        
    }
}