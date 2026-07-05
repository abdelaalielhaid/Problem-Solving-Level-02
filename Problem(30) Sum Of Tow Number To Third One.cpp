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

void FillArray(int arr[100], int arrLength)
{
    
    for (int i = 0; i < arrLength; i++)
        arr[i] = RandomNumber(1, 100);
}

void PrintArrays(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        cout << arr[i] << " ";
    }
}

void SumOfArays(int arr1[100], int arr2[100], int arr3[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        arr3[i] = arr1[1] + arr2[100];
        cout << arr3[i] << " ";
    }
    
    
}




int main() {
    srand((unsigned)time(NULL));

    int arr1[100], arr2[100], arr3[100];
    int arrLength = ReadPositivNumber("Enter Arrays Element: ");

    cout << "Aray 1 Elements: ";
    cout << "\n";
    FillArray(arr1, arrLength);
    PrintArrays(arr1, arrLength);
    cout << "\n";
    cout << "\n";

    cout << "Aray 2 Elements: ";
    cout << "\n";
    FillArray(arr2, arrLength);
    PrintArrays(arr2, arrLength);
    cout << "\n";
    cout << "\n";

    
    cout << "Sum of Array One and Array Tow: ";
    cout << "\n";
    SumOfArays(arr1, arr2, arr3, arrLength);

    return 0;  
}