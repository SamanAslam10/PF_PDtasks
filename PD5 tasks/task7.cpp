#include <iostream>
using namespace std;
main()
{
    string string1 , string2;
    int asci1[5] , asci2[5];
    cout<<"Enter the string : ";
    cin>>string1;
    cout<<"Enter the string : ";
    cin>>string2;
    int counts=0;
    int i , a;

    for( i = 0 ; string1[i] != '\0' ; i ++)
    {
        asci1[i] = string1[i];
    }
    
    for( a = 0 ; string2[a] != '\0' ; a ++)
    {
        asci2[a] = string2[i];
    }

    for(int b = 0 ; b <= 5 ; b ++)
    {
        if(asci1[b] == asci2[b])
        {
            counts ++ ;
        }
    }
    
    cout<<"The common characters in string are : "<<counts;
}              