#include <iostream>
using namespace std;
main()
{
    string name;
    cout<< "Enter the name of student : ";
    cin>> name;

    float eng , maths , chem , socialsci , bio , total , percentage ;
    cout<< "Enter English marks (out of 100) : ";
    cin>>eng;

    cout<< "Enter Maths marks (out of 100) : ";
    cin>>maths;

    cout<< "Enter Chemistry marks (out of 100) : ";
    cin>>chem;

    cout<< "Enter Social science marks (out of 100) : ";
    cin>>socialsci;

    cout<< "Enter Biology marks (out of 100) : ";
    cin>>bio;

    cout<< "RESULT"<<endl;
    cout<< "Name : "<<name<<endl;
   
    total= eng + maths + chem + socialsci + bio;
    cout<< "The total obtained marks are (out of 500): "<<total<<endl;

    percentage = (total/500.0) * 100.0;
    cout<<"The obtained percentage is : "<<percentage<<" %"<<endl;

    if(percentage> 90)
    {
        cout<< "The obtained grade is A+ "<<endl;
    }

    if(percentage< 90)
    {
        if(percentage > 80)
        {
        cout<< "The obtained grade is A "<<endl;
        }
    }

    if(percentage< 80)
    {
        if(percentage > 70)
        {
        cout<< "The obtained grade is B+ "<<endl;
        }
    }

    if(percentage< 70)
    {
        if(percentage > 60)
        {
        cout<< "The obtained grade is B "<<endl;
        }
    }

    if(percentage< 60)
    {
        if(percentage > 50)
        {
        cout<< "The obtained grade is C "<<endl;
        }
    }

    if(percentage< 50)
    {
        if(percentage > 40)
        {
        cout<< "The obtained grade is D "<<endl;
        }
    }

    if(percentage< 40)
    {
        cout<< "The obtained grade is D "<<endl;
    }
}