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

void AddArrayElement(int Number, int arr[100], int &arrLength)
{
    arrLength++;
    arr[arrLength - 1] = Number;
}

void FillArrayDaynamic(int arr[100], int &arrLength)
{
    bool AddMore = true;

    do
    {
        AddArrayElement(ReadPositivNumber("Plese Enter a Number: "), arr, arrLength);

        cout << "Du You want To Add More 'Yes [1] No [2]'\n" ;
        cin >> AddMore;
    } while ( AddMore == true);
    
}




int main() {
    srand((unsigned)time(NULL));

    int arr[100];
    int arrLength = 0;
    
    FillArrayDaynamic(arr, arrLength);

    cout << "Array Length is "<< arrLength << endl;
    cout << "Array Element is: ";
    PrintArrays(arr, arrLength);

    
    
    
    
    
    




    return 0;  
}