#include <iostream>   // Include iostream for input/output operations.
#include <string>     // Include string for potential future use.
#include <cmath>
using namespace std;  // Use the standard namespace to avoid prefixing std:: to standard functions.
#include <cstdlib> // Lebrary for rand() function, rand it's a function for pick a random Digit
#include <ctime> // librarey time works with <cstdlib>





float ReadNumber(string Masseg)
{
    float Number;
    cout << Masseg;
    cin >> Number;

    return Number;
}

float GetFractionPart(float Number)
{
    return Number - int(Number);
}

int MyCeilFunction(float Number)
{
    if(abs(GetFractionPart(Number)) > 0)
        {
            if(Number > 0)
            return int(Number) + 1;
        else 
            return int(Number);
        }
    else 
        return Number;
}

int main()
{
    float Number = ReadNumber("Enter a Number: ");

    cout << "My ceil  Function Result: " << MyCeilFunction(Number) << endl;
    cout << "\n";
    cout << "C++ Ceil Function Result: " << ceil(Number);

    return 0;  
}


    
    
    
    
    
    


