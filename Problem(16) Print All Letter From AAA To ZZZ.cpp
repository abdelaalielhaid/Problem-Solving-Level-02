#include <iostream>   // Include iostream for input/output operations.
#include <string>     // Include string for potential future use.
#include <cmath>
using namespace std;  // Use the standard namespace to avoid prefixing std:: to standard functions.




void PrintAllLettersFromAToZ()
{
    string Word = "";
    
    for (int i = 65; i <= 90; i++)
    {
        for (int j = 65; j <= 90; j++)
        {
            for (int k = 65; k <= 90; k++)
            {
                Word = Word + char(i); 
                Word = Word + char(j); 
                Word = Word + char(k); 
                
                cout << Word << endl;
                
                Word = "";
            }
        }
        cout << "-----\n";
        cout << endl;
        
    }
    
}

int main()
{
        
    PrintAllLettersFromAToZ();

    return 0;
}





