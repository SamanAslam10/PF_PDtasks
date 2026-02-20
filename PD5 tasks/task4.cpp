#include <iostream>
using namespace std;
main()
{
    int n ;
    cout<<"Enter the number of elements : ";
    cin>>n;
    int num[n];
    bool seven = false;
    for(int i = 0 ; i < n ; i ++)
    {
        cout<<"Enter the elements : ";
        cin>>num[i];
    }
    for(int i = 0 ; i < n ; i ++)
    {
        if(num[i] == 7  )
        {
            seven = true;
        }
        
        if(num[i] >= 10)
        {    
            for(int a = 0 ; num[i] >= 10 ; a ++  )
            {
                int mod = num[i] % 10;
                if(mod == 7)
                {
                    seven = true;
                }
                num[i] = num[i] / 10;
            }
        }
    }
    if(seven == true)
    {
        cout<<"BOOM!";
    }
    else
    {
        cout<<"No 7 in the elements.";
    }
}