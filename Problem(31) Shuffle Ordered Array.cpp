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

int ReadPositivNumber(string Masseg)
{
    int Number = 0;
    do
    {
        cout << Masseg;
        cin >> Number;
    } while (Number < 0);
    
    return Number;
}

void SwadToNumbers(int &A, int &B)
{
    int Temp;

    A = Temp;
    A = B;
    B = Temp;

}

void FillOrderedArray(int arr[100], int arrLength)
{
    
    for (int i = 0; i < arrLength; i++)
        arr[i] = i + 1 ;
}

void PrintArrays(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        cout << arr[i] << " ";
    }
}

void ArrayShuffle(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        SwadToNumbers(arr[RandomNumber(1, arrLength) - 1] , arr[RandomNumber(1, arrLength) - 1]);
    }
}




int main() {
    srand((unsigned)time(NULL));

    int arr[100];
    int arrLength = ReadPositivNumber("Array Element: ");

    cout << "Array Afther Shuffle: ";
    FillOrderedArray(arr, arrLength);
    PrintArrays(arr, arrLength);
    cout << "\n";
    cout << "\n";
    
    cout << "Array Before Shuffle: ";
    ArrayShuffle(arr, arrLength);
    PrintArrays(arr, arrLength);




    return 0;  
}