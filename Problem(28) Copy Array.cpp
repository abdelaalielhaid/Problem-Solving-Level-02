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

void FillArraysWithRandomNumbers(int arr[100], int &arrLength)
{
    cout << "Enter Array Elements Max Size: \n";
    cin >> arrLength;

    for (int i = 0; i < arrLength; i++)
    {
        arr[i] = RandomNumber(1, 100);
    }
    cout << endl;
}

void PrintArray(int arr[100], int arrLength)
{
    cout << "array: ";
    for (int i = 0; i < arrLength; i++)
    {
        cout <<  arr[i]  << " " ;
    }
}

void CopyArrays(int arrSource[100], int arrCopy[100], int arrLength)
{
    for (int i = 0; i <= arrLength - 1; i++)
    
        arrCopy[i] = arrSource[i];
    
}




int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arrLength;
    int arr2[100];
    
    FillArraysWithRandomNumbers(arr, arrLength);
    PrintArray(arr, arrLength);
    cout << "\n";

    CopyArrays(arr, arr2, arrLength);
    PrintArray(arr2, arrLength);

    return 0;  
}

