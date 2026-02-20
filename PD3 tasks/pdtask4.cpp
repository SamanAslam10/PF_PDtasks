#include<iostream>
using namespace std;
main()
{
    int date;
    cout<< "Enter your date of birth : ";
    cin>> date;

    string month;
    cout<< "Enter your month of birth : ";
    cin>> month;
    
     if(month == "march" && date >= 21)
        { 
            cout<< "The Zodiac sign is Aries. "<<endl<<"The symbol is The Ram."<<endl;
        }
             else if(month == "april" && date <=19)
            {
                cout<< "The Zodiac sign is Aries. "<<endl<<"The symbol is The Ram."<<endl;
            }
        
        


    else if(month == "april" && date >=20)
        {
            cout<< "The Zodiac sign is Taurus. "<<endl<<"The symbol is The Bull."<<endl;
        }
            else if(date <= 20 && month == "may")
        {
            cout<< "The Zodiac sign is Taurus. "<<endl<<"The symbol is The Bull."<<endl;
        }
        
    

     else if(month == "may" && date >= 21) 
        {
            cout<< "The Zodiac sign is Gemini. "<<endl<<"The symbol is The Twins."<<endl;
        }
           else if(month == "june" &&  date <= 20)
            {
            cout<< "The Zodiac sign is Gemini. "<<endl<<"The symbol is The Twins."<<endl;
            }
        
        
    

    else if(month == "june" && date >=21)
    {
        cout<< "The Zodiac sign is Cancer. "<<endl<<"The symbol is The Crab."<<endl;
    }
         else if(month == "july" && date <= 22)
        {
            cout<< "The Zodiac sign is Cancer. "<<endl<<"The symbol is The Crab."<<endl;
        }
        
    

    else if(month == "july" && date >= 23)
    {
        cout<< "The Zodiac sign is Leo. "<<endl<<"The symbol is The Lion."<<endl;
    }
         else if(month == "august" && date <=22)
        {
            cout<< "The Zodiac sign is Leo. "<<endl<<"The symbol is The Lion."<<endl;
        }
        
    

    else if(month == "august" && date >= 23)
    {
        cout<< "The Zodiac sign is Virgo. "<<endl<<"The symbol is The Virgin."<<endl;
    }
        else if(month == "september" && date <=22)
        {
            cout<< "The Zodiac sign is Virgo. "<<endl<<"The symbol is The Virgin."<<endl;
        }
        
    

    else if(month == "september" && date >= 23)
    {
        cout<< "The Zodiac sign is Libra. "<<endl<<"The symbol is The Scales."<<endl;
    }
        else if(month == "october" && date <=22)
        {
            cout<< "The Zodiac sign is Libra. "<<endl<<"The symbol is The Scales."<<endl;
        }
        
    

    else if(month == "october" && date >= 23)
    {
        cout<< "The Zodiac sign is Scorpio. "<<endl<<"and symbol is The Scorpion."<<endl;
    }
        else if(month == "november" && date <=21)
        {
            cout<< "The Zodiac sign is Scorpio. "<<endl<<"and symbol is The Scorpion."<<endl;
        }
        
    

    else if(month == "november" && date >= 22 )
    {
        cout<< "The Zodiac sign is Sagittarius. "<<endl<<"and symbol is The Archer."<<endl;
    }
        else if(month == "december" && date <= 21)
        {
            cout<< "The Zodiac sign is Sagittarius. "<<endl<<"and symbol is The Archer."<<endl;
        }
        
    

    
    else if(month == "december" && date >= 22)
    {
        cout<< "The Zodiac sign is Capricorn. "<<endl<<"and symbol is The Goat."<<endl;
    }
         else if(month == "january" && date <= 19)
        {
            cout<< "The Zodiac sign is Capricorn. "<<endl<<"and symbol is The Goat."<<endl;
        }
        
    

    
    else if(month == "january" && date >= 20)
    {
        cout<< "The Zodiac sign is Aquarius. "<<endl<<"and symbol is The Water Bearer."<<endl;
    }
    else if(month == "february" && date <= 18)
    {
        cout<< "The Zodiac sign is Aquarius. "<<endl<<"and symbol is The Water Bearer."<<endl;
    }
    

    
    else if(month == "february" && date >= 19 )
    {
            cout<< "The Zodiac sign is Pisces. "<<endl<<"and symbol is The Fishes."<<endl;
    }
    else if(month == "march" && date <= 20)
    {
            cout<< "The Zodiac sign is Pisces. "<<endl<<"and symbol is The Fishes."<<endl;
    }
        
    
}