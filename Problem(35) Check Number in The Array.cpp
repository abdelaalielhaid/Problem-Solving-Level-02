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
        {
            arr[i] = RandomNumber(1, 100) ;
        }
}

void PrintArrays(int arr[100], int arrLength)
{
    
    for (int i = 0; i < arrLength; i++)
    {
        cout <<  arr[i] << " " ;

    }
}

int FindNumberPositionInArray(int arr[100], int arrLength, int Number)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] == Number)
        {
            return i;
        }
    }
    return -1;
}

bool IsNumberInArray(int arr[100], int arrLength, int Number)
{
    return FindNumberPositionInArray(arr, arrLength, Number) != -1 ;// (!= -1)  = true => to Check th Condition is ture 
                                                                    // Because if (== -1) that's mean Check is false(-1 : mean this Number thse not exsiset in th Array)
}


int main() {
    srand((unsigned)time(NULL));

    int arr[100];
    int arrLength;
    arrLength =  ReadPositivNumber("Array Element: ");
    
    FillArray(arr, arrLength);
    PrintArrays(arr, arrLength);
    cout << "\n\n";

    int Number = ReadPositivNumber("Enter The Number You Look For: ");

    int NumberPosiotion = FindNumberPositionInArray(arr, arrLength, Number);
    
    if (!IsNumberInArray(arr, arrLength, Number))
    {
        cout << "The Number is Not Found in The Array :-(\n";
    }
    else 
    {
        cout << "The Number is Found :-)\n";
    }

    
    
    
    
    




    return 0;  
}