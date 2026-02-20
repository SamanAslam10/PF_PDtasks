#include <iostream>
using namespace std;
main()
{
	string shape;
	cout<< " Enter the type of shape : ";
	cin>> shape;

	if(shape== "square")
	{	int lenght;
		cout<< " Enter the lenght : ";
		cin>> lenght;
		float area;
		area = lenght * lenght;
		cout<< " The area of square is : "<<area<<endl;

	}
	
	if(shape == "rectangle")
	{	int side1;
		int side2;
  		cout<< " Enter the length : ";
		cin>> side1;
		cout<< " Enter the lenght : ";
		cin>> side2;
		float area_r;
		area_r = side1 * side2;
		cout<< " The area of rectangle is : "<<area_r<<endl;
	}


	if(shape == "circle")
	{ 	float rad;
		cout<< " Enter the radius of circle : ";
		cin>> rad;
		float area_c;
		area_c = 3.14 * ( rad * rad );
		cout<< " The area of circle is : "<< area_c <<endl;
	}
		
	if(shape == "triangle")
	{ 	float base;
		float height;
		cout<< " Enter the base of triangle : ";
		cin>> base;
		cout<< " Enter the height of triangle : ";
		cin>> height;
		float area_t;
		area_t = (base * height)/2.0;
		cout<< " The area of triangle is : "<< area_t <<endl;
	}



}