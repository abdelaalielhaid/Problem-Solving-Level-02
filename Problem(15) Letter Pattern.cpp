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

void LettersPattern(int Number)
{
    cout << "\n";

    for (int i = 65; i <= 65 + Number - 1 ; i++)
    {
        for (int j = 1 ; j <= i - 65 + 1 ; j++)
        {
            cout << char(i);
        }
        
        cout << endl;
    }
}

int main()
{
    
    LettersPattern(ReadPositiveNumber("enter Number: "));
    


    return 0;
}





