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



void InvertedNumbersPattern(int Number)
{
    for (int i = Number; i >= 1 ; i--)
    {
        for (int j = i; j >= 1; j--)
        {
            cout << i ;
        }
        cout << endl;
        
    }
    
}

int main()
{
    
    InvertedNumbersPattern(ReadPositiveNumber("enter Number: "));



    return 0;  
}

