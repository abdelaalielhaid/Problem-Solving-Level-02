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

int MyFloorFunction(float Number)
{
    if(Number > 0)
        return int(Number);
    else 
        return int(Number) - 1;
}

int main()
{
    float Number = ReadNumber("Enter a Number: ");

    cout << "My Floor Function Result: " << MyFloorFunction(Number) << endl;
    cout << "\n";
    cout << "C++ Floor Function Result: " << floor(Number);

    return 0;  
}


    
    
    
    
    
    


