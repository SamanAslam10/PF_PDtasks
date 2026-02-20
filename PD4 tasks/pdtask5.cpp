#include <iostream>
using namespace std;
main()
{
    int n;
    cout<<"Enter the no. of cargo : ";
    cin>>n;

    int num;
    int x;
    float minibus = 0.00;
    float truck = 0.00;
    float train = 0.00;
    float minibusp = 0.00;
    float truckp = 0.00;
    float trainp = 0.00;
    float avg = 0;
    int cargo = 0;

    for(x = 0 ; x < n ; x = x + 1)
    {
        cout<<"Enter the current cargo : ";
        cin>>num;
    
        if( num <= 3)
        {
            minibus = minibus + num;
        }

        else if( num > 3 && num <= 11)
        {
            truck = truck + num;
        }

        else if( num > 11)
        {
            train = train + num;
        }
    }

    cargo = minibus + train + truck;

    avg = ((minibus * 200 ) + (truck * 175) + (train * 120))/cargo;

    minibusp = (minibus / cargo) * 100.00;
    truckp = (truck / cargo) * 100.00;
    trainp = (train / cargo) * 100.00;

    cout<<"The average price per ton of the cargo : "<<avg<<"USD."<<endl;
    cout<<"Percentage of the cargo by minibus : "<<minibusp<<" %"<<endl;
    cout<<"Percentage of the cargo by truck : "<<truckp<<" %"<<endl;
    cout<<"Percentage of the cargo by tarin : "<<trainp<<" %"<<endl;
    
}