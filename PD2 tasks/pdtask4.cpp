#include <iostream>
using namespace std;
main()
{							
			
	string flower1;
	cout<< " Enter the name of flower1 : ";
	cin>> flower1;
	int number1;
	cout<< " Enter the number of flowers1 : ";
	cin>> number1;
	float p_rrose;
	p_rrose = 2.0;
	float t_price1;
	t_price1 = p_rrose * number1;
	
	string flower2;
	cout<< " Enter the name of flower2 : ";
	cin>> flower2;
	int number2;
	cout<< " Enter the number of flowers2 : ";
	cin>> number2;
	float p_wrose;
	p_wrose = 4.10;
	float t_price2;
	t_price2 = p_wrose * number2;
	
	string flower3;
	cout<< " Enter the name of flower3 : ";
	cin>> flower3;
	int number3;
	cout<< " Enter the number of flowers3 : ";
	cin>> number3;
	float p_tulips;
	p_tulips = 2.50;
	float t_price3;
	t_price3 = p_tulips * number3;
	
	float price ;
	price = t_price1 + t_price2 + t_price3;
	cout<< " The total price of flowers is : "<< price <<endl;
	
	if(price > 200)
	{
		float discount;
		discount = price * 20.0/100.0;
		float p_discount;
		p_discount = price - discount;
		cout<< "The price after discount is : "<< p_discount <<endl;


	}

}