#include <iostream>   // Include iostream for input/output operations.
#include <string>     // Include string for potential future use.
#include <cmath>
using namespace std;  // Use the standard namespace to avoid prefixing std:: to standard functions.
#include <cstdlib> // Lebrary for rand() function, rand it's a function for pick a random Digit
#include <ctime> // librarey time works with <cstdlib>




void FillArray(int arr[100], int &arrLength)
{
    arrLength = 6;  
    

    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    arr[3] = 30;    // Hard Coded
    arr[4] = 20;
    arr[5] = 10;
;
}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";  
    cout << "\n"; 
}

bool IsPlanidromArray(int arr[100], int Length)
{
    for (int i = 0; i < Length; i++) // Length Start From One (1) , Index Start From Zero (0)
    {
        if(arr[i] != arr[Length- i - 1])
        {
            return false;
        }
    }
    return true;
}




int main() {
    
    srand((unsigned)time(NULL));

    int arr[6], Length = 6;


    FillArray(arr, Length);
    cout << "\nArray 1 elements:\n";
    PrintArray(arr, Length);
    cout << "\n\n";

    if(IsPlanidromArray(arr, Length))
        {
            cout << "Yes Plindrom Array.";
        }
        else 
        {
            cout << "No Plindrom Array.";
        }

    return 0;  
}

    
    
    
    
    
    


