#include <iostream>   // Include iostream for input/output operations.
#include <string>     // Include string for potential future use.
#include <cmath>
using namespace std;  // Use the standard namespace to avoid prefixing std:: to standard functions.
#include <cstdlib> // Lebrary for rand() function, rand it's a function for pick a random Digit
#include <ctime> // librarey time works with <cstdlib>




int RandomNumber(int From, int To)
{
    
    int randNum = rand() % (To - From + 1) + From;
    return randNum;  
}


void FillArrayWithRandomNumbers(int arr[100], int &arrLength)
{
    cout << "\nEnter number of elements:\n";
    cin >> arrLength;  

    
    for (int i = 0; i < arrLength; i++)
        arr[i] = RandomNumber(1, 100);
}


void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
    cout << "\n";  
}

enum enNumbersTeyp {Odd = 1, Even = 2};

enNumbersTeyp checkNumbers(int number)
{
    int Result = number % 2;
    if (Result == 0)
    
        return enNumbersTeyp::Even;
    else
        return enNumbersTeyp::Odd;
}

void AddArrayElement(int Number, int arr[100], int &arrLength)
{
    arrLength++;                 
    arr[arrLength - 1] = Number;   
}


void CopyArrayUsingAddArrayElement(int arrSource[100], int arrDestination[100], int arrLength, int &arrDestinationLength)
{
    for (int i = 0; i < arrLength; i++)
    if (checkNumbers(arrSource[i]) == enNumbersTeyp::Odd ) //Or We Use => arrSource[i]) %2 != 0 without Using The checkNumbers() Function
        {
            AddArrayElement(arrSource[i], arrDestination, arrDestinationLength);
        }
}

int main() {
    
    srand((unsigned)time(NULL));

    int arr[100];         
    int arrLength = 0;    
    
    FillArrayWithRandomNumbers(arr, arrLength);

    int arr2[100];        
    int arr2Length = 0;   

    CopyArrayUsingAddArrayElement(arr, arr2, arrLength, arr2Length);

    cout << "\nArray 1 elements:\n";
    PrintArray(arr, arrLength);

    cout << "\nArray 2 elements after copy:\n";
    PrintArray(arr2, arr2Length);

    return 0;  
}

    
    
    
    
    
    


