#include <iostream>   // Include iostream for input/output operations.
#include <string>     // Include string for potential future use.
#include <cmath>
using namespace std;  // Use the standard namespace to avoid prefixing std:: to standard functions.




int ReadPositivNumber(string Masseg)
{
    float Condition = 0;
    float Number;
    do
    {
        cout << Masseg << endl;
        cin >> Number;
    } while (Number <= Condition);
    
    return Number;
}


bool CheckNumber(int Number)
{
    int Sum = 0;
    for (int i = 1; i < Number ; i++)
    {
        if (Number % i == 0 )// Check integer Number  (Number % i == 0) 
            Sum += i;
    }

        /*if(Number == Sum)
            return true;
        else 
            return false;*/

        return Number == Sum; // Her we will Check True or false  
}

void PrintResult(int Number)
{
    if(CheckNumber(Number))
        cout << "Perfekt Number.\n";
    else 
        cout << "Not a Perfekt Number.\n";
}


void PrintAllPerfectNumbers(int Number)
{
    for (int i = 1; i <= Number; i++)
    {
        if(CheckNumber(i))
        cout << i << endl;
    }
    
}
int main()
{
    
    PrintAllPerfectNumbers(ReadPositivNumber("Enter a Number To Print All Perfeckt Number: "));



    return 0;  
}
