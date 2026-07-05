#include <iostream>   // Include iostream for input/output operations.
#include <string>     // Include string for potential future use.
#include <cmath>
using namespace std;  // Use the standard namespace to avoid prefixing std:: to standard functions.

void Header()
{
    cout << "\n\n\t Multiplication Tabel From 1 To 10\n\n";
    
    for (int i = 1; i <= 10; i++)
    {
        cout << i << "\t";
    }
    cout << "--------------------------------------------------------------------------\n\n";
}



string ColumSperater(int i)
{
    if(i < 10)
        return "   |";
    else 
        return "  |";
}

void Muliplication()
{
    Header();

    for (int i = 1; i <= 10; i++)
    {
        cout <<" " << i << ColumSperater(i) << "\t" ;

        for (int j = 1; j <= 10; j++)
        {
            cout << i * j << "\t" ;
        }
        

        cout << endl;
    }
    
}

int main()
{
    Muliplication();

    return 0;  
}