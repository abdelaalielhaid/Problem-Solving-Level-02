#include <iostream>   // Include iostream for input/output operations.
#include <string>     // Include string for potential future use.
#include <cmath>
using namespace std;  // Use the standard namespace to avoid prefixing std:: to standard functions.




int ReadPositivNumber(string Masseg)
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



void PrintReversedNumbers(int Number)
{
    int Remainder = 0;
    cout << "*******\n";
    while (Number > 0)
    {
        Remainder = Number % 10;
        Number = Number / 10;
        cout << Remainder << endl;
    }
    cout << "*******\n";
}

int main()
{
    
    PrintReversedNumbers(ReadPositivNumber("enter Number To Revers: "));



    return 0;  
}
