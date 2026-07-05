#include <iostream>   // Include iostream for input/output operations.
#include <string>     // Include string for potential future use.
#include <cmath>
using namespace std;  // Use the standard namespace to avoid prefixing std:: to standard functions.



int ReadPositiveNumber(string Masseg)
{
    int Condition = 0;
    int Number;
    do
    {
        cout << Masseg << endl;
        cin >> Number;
    } while (Number <= Condition);
    
    return Number;
}

int NumbersCountDigitsFrequecy(int Number, short DigitCheck)
{
    int Remainder = 0, FreqCount = 0;

    while (Number > 0)
    {
        Remainder = Number % 10;
        Number = Number / 10;

        if (DigitCheck == Remainder)
        {
            FreqCount++;
        }
    }
    return FreqCount;
}

void PrinAllDigitsFrequensy(int Number)
{
    for (int i = 0; i < 10; i++)
    {
        short DigitFrequency = 0;
        DigitFrequency = NumbersCountDigitsFrequecy(Number, i);

        if (DigitFrequency > 0)
        {
            cout <<"Digit " << i << " Frequency "
            << DigitFrequency << " Times. " << endl;
        }
        
    }
    
}


int main()
{

    int Number = ReadPositiveNumber("Enter The Number: ");

    PrinAllDigitsFrequensy(Number);

    return 0;  
}

