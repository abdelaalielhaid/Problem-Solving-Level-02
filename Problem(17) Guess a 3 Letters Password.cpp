#include <iostream>   // Include iostream for input/output operations.
#include <string>     // Include string for potential future use.
#include <cmath>
using namespace std;  // Use the standard namespace to avoid prefixing std:: to standard functions.



string ReadPassword(string Massege)
{
    string Password = "";
    cout << Massege;
    cin >> Password;

    return Password;
}

bool GuessPassword(string Password)
{
    string Word = "";
    int Counter = 0;
    
    for (int i = 65; i <= 90; i++)
    {
        for (int j = 65; j <= 90; j++)
        {
            for (int k = 65; k <= 90; k++)
            {
                Word = Word + char(i); 
                Word = Word + char(j); 
                Word = Word + char(k); 
                
                Counter++;
                cout << "Trail: [" << Counter <<"] " <<"Gess: " << Word << endl;
                
                
                if (Word == Password)
                {
                    cout << "The Passwor: " << Word << endl;
                    cout << "Found Afther: " << Counter << " Trail's" << endl;
                    
                    return true;
                }
                Word = "";
                
            }
        }
        
    }
    return false;
    
}

int main()
{
    
    GuessPassword(ReadPassword("Enter 3 Capital Letters: "));

    return 0;
}





