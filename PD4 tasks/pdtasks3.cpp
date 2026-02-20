#include <iostream>
using namespace std;
main()
{
    int n;
    cout<<"Enter the number of days: ";
    cin>>n;

    int x;
    int patients;
    int doctor = 7;
    int treated = 0;
    int untreated = 0;

    for(x = 1; x <= n ; x = x + 1)
    {
        cout<<"Enter the patient count : ";
        cin>>patients;

        if(x % 3 == 0 && untreated > treated)
        {
            doctor ++;
        }

        if(patients <= doctor)
        {
            treated = treated + patients;
        }
        else
        {
            treated = treated + doctor;
            untreated = untreated + (patients - doctor);
        }
       
    }
    cout<<"Treated Patients : "<<treated<<endl;
    cout<<"Untreated Patients : "<<untreated;



}