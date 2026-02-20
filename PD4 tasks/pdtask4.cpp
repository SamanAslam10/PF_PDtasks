#include <iostream>
using namespace std;
main()
{
    int n;
    cout<<"Enter the number of integers [1...1000] : ";
    cin>>n;

    int x;
    int num;
    float p1 = 0;
    float p2 = 0;
    float p3 = 0;
    float p1age = 0.00;
    float p2age = 0.00;
    float p3age = 0.00;


    for(x = 1 ; x <= n ; x = x + 1)
    {
        cout<<"Enter the numbers : ";
        cin>>num;

        if(num % 2 == 0)
        {
            p1 ++ ;
        }

        if(num % 3 == 0)
        {
            p2 ++ ;
        }

        if(num % 4 == 0)
        {
            p3 ++ ;
        }

        p1age = (p1 / n)*100.00;
        p2age = (p2 / n)*100.00;
        p3age = (p3 / n)*100.00;
        
    }
    cout<<"Percentage of numbers divisible by 2 : "<<p1age<<" %"<<endl;
    cout<<"Percentage of numbers divisible by 3 : "<<p2age<<" %"<<endl;
    cout<<"Percentage of numbers divisible by 4 : "<<p3age<<" %"<<endl;
}