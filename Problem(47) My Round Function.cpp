#include <iostream>   // Include iostream for input/output operations.
#include <string>     // Include string for potential future use.
#include <cmath>
using namespace std;  // Use the standard namespace to avoid prefixing std:: to standard functions.
#include <cstdlib> // Lebrary for rand() function, rand it's a function for pick a random Digit
#include <ctime> // librarey time works with <cstdlib>





int ReadNumber(string Masseg)
{
    float Number;
    cout << Masseg;
    cin >> Number;

    return Number;
}

float GetFractionPart(int Number)
{
    return Number - int (Number);
}

int MyRoundFunction(float Number)
{
    int IntegerPart;
    IntegerPart = int (Number);

    float FractionPart = GetFractionPart(Number);

    if (abs(FractionPart) >= 0.5)
    {
        if(Number > 0)
            return ++IntegerPart;
        else    
            return --IntegerPart;
    }
    else
        return IntegerPart;
}

int main()
{
    float Number = ReadNumber("Enter a Number: ");

    cout << "My Round Function Result: " << MyRoundFunction(Number) << endl;
    cout << "\n";
    cout << "C++ Round Function Result: " << round(Number);

    return 0;  
}


    
    
    
    
    
    


