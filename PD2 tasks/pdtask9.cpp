#include <iostream>
using namespace std;
main()
{
	int age , income , credit;
	cout<< " Enter your age : ";
	cin>> age;
	
	if(age < 18)
	{
		cout<< " You are not eligible for loan. "<<endl;
	}

	if(age >= 18)
	{
		cout<< " Enter your monthly income : ";
		cin>> income;
		
		if(income< 30000)
		{	
			cout<< " Your income is too low for a loan. "<<endl;
		}
		
		if(income >= 30000)
		{
			cout<< " Enter your credit score : ";
			cin>> credit;
			
			if(credit >= 700)
			{	
				cout<< " Loan approved! "<<endl;
			}
			
			if(credit < 700 )
			{	
				if(credit >= 600)
				{
					cout<< " Loan approved with higher interest rates."<<endl;
				}
			}
			
			if(credit< 600)
			{
				cout<< " Loan denied due to low credit score.";
			}

		}
	}


}