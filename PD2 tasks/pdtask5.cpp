#include <iostream>
using namespace std;
main()
{
	int holidays;
	cout<< " Enter the number of holidays : ";
	cin>> holidays;
	
	int workingdays;
	workingdays = 365 - holidays;

	float gametime;
	gametime = (workingdays * 63) + (holidays * 127);

	int difference;
	difference = 30000 - gametime ;

	float hours;
	hours = difference /60;
	
	int mins;
	mins = difference % 60;

	if(holidays<=20)
	{	
		cout<<" Tom can sleep well "<<endl;
		cout<<" "<<hours<<"hours and "<<mins<< "mins less for play ";	
	}

	if(holidays>20)
	{	
		cout<<" Tom will run away "<<endl;
		cout<<" "<<hours<<"hours and "<<mins<< "mins more for play";
	}

	
	
	
	
}