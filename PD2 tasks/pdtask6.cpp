#include <iostream>
using namespace std;
main()
{
	float speed;
	cout<< " Enter the speed : ";
	cin>> speed;

	if(speed <= 10)
	{	cout<< " slow " <<endl;
	}
	
	if(speed > 10)
	{	
		if(speed <= 50)
		{	
			cout<< " average " <<endl;
		}
	}

	if(speed <=150)
	{	
		if(speed>50)	
		{
			cout<< " fast " <<endl;
		}
	}
	
	if(speed <=1000)
	{	
		if(speed>150)	
		{	cout<< " ultra fast " <<endl;
		}	
	}
	
	if(speed >1000)
	{	cout<< " extremely fast " <<endl;
	}


}