#include <iostream>   // Include iostream for input/output operations.
#include <string>     // Include string for potential future use.
#include <cmath>
using namespace std;  // Use the standard namespace to avoid prefixing std:: to standard functions.
#include <cstdlib> // Lebrary for rand() function, rand it's a function for pick a random Digit
#include <ctime> // librarey time works with <cstdlib>




int RandomNumber(int From, int To)
{
    int RandNum = rand() % (To - From + 1) + From;
    
    return RandNum;
}

int main()
{
    srand((unsigned)time(NULL));

    cout << RandomNumber(0, 10) << endl;
    cout << RandomNumber(0, 10) << endl;
    cout << RandomNumber(0, 10) ;
    

    return 0;  
}

