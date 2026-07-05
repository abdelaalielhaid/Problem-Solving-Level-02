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

int MySqrtFunction(float Number)
{
    return pow(Number, 0.5);
}

int main()
{
    float Number = ReadNumber("Enter a Number: ");

    cout << "My Sqrt  Function Result: " << MySqrtFunction(Number) << endl;
    cout << "\n";
    cout << "C++ Sqrt Function Result: " << sqrt(Number);

    return 0;  
}


    
    
    
    
    
    


