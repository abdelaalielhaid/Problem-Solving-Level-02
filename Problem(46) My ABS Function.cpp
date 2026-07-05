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

float MyAbsFunction(float Number)
{
    if (Number > 0)
        return  Number;
    else 
        return Number * -1;
}





int main() {
    
    int Number = ReadNumber("Please Enter a Number: ");
    cout << "\n";

    cout <<"My Abs Function Result: " <<MyAbsFunction(Number) << endl;
    cout << "C++ abs Result: " << abs(Number);

    return 0;  
}




    
    
    
    
    
    


