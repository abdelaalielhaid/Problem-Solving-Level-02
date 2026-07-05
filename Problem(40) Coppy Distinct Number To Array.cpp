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
    arr[1] = 10;
    arr[2] = 10;
    arr[3] = 50;    // Hard Coded
    arr[4] = 50;
    arr[5] = 70;
    arr[6] = 70;
    arr[7] = 70;
    arr[8] = 70;
    arr[9] = 90;
}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";  
    cout << "\n"; 
}


short FindNumberPositionInArray(int Number, int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] == Number)
            return i;
    }

    return -1;
}

bool IsNumberInArray(int Number, int arr[100], int arrLength)
{
    return FindNumberPositionInArray(Number, arr, arrLength) != -1;
}
void AddArrayElement(int Number, int arr[100], int &arrLength)
{
    arrLength++;             
    arr[arrLength - 1] = Number; 
}


void CopyDistinctNumbersToArray(int arrSource[100], int arrDestination[100], int SourceLength, int &DestinationLength)
{
    
    for (int i = 0; i < SourceLength; i++)
    {
        
        if (!IsNumberInArray(arrSource[i], arrDestination, DestinationLength))
        {
            
            AddArrayElement(arrSource[i], arrDestination, DestinationLength);
        }
    }
}
int main() {
    
    srand((unsigned)time(NULL));

    int arrSource[100], SourceLength = 0;        
    int arrCoppy[100], CoppyLegth = 0;        
    

    FillArray(arrSource, SourceLength);
    cout << "\nArray 1 elements:\n";
    PrintArray(arrSource, SourceLength);
    
    CopyDistinctNumbersToArray(arrSource, arrCoppy, SourceLength, CoppyLegth);

    cout << "\nArray 2 elements after copy:\n";
    PrintArray(arrCoppy, CoppyLegth);

    return 0;  
}
    
    
    
    
    
    


