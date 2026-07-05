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

int ReadNumber(string Masseg)
{
    int Number;

    do
    {
        cout << Masseg;
        cin >> Number;
    } while (Number < 0);
    
    return Number;
}

void ReadArray(int arr[100], int& arrLength)
{
    cout << "Enter Arrays Number: ";
    cin >> arrLength;

    cout << "Enter Array Elament: \n";

    for (int i = 0; i < arrLength; i++)
    {
        cout << "Element [" << i + 1 << "]: ";
        cin >> arr[i];
    }
    cout << endl;
}

void PrintArray(int arr[100], int& arrLength)
{
    cout << "Original array: ";
    for (int i = 0; i < arrLength; i++)
    {
        cout <<  arr[i]  << " " ;
        
    }
}

int TimesRepeated(int Number, int arr[100], int arrLength)
{
    int Counter = 0;
    
    for (int i = 0; i < arrLength; i++)
    {
        if (Number == arr[i])
        {
            Counter++;
        }
    }
    return Counter;
}


int main()
{
    //srand((unsigned)time(NULL));

    int arr[100];
    int arrLength ;
    short DigitToCheck;

    ReadArray(arr, arrLength);
    PrintArray(arr, arrLength);

    cout <<"\n";

    short DigitToCheck = ReadNumber("Enter Digit To Check: ");

    cout << "Digit:[" << DigitToCheck << "] Repeated ";
    cout << TimesRepeated(DigitToCheck, arr, arrLength) << " Time's";




    return 0;  
}

