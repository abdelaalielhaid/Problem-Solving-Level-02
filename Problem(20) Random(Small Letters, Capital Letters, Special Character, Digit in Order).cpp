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

enum enCharacterTyp {
    SmallLetetr = 1,
    CapitalLetter = 2,
    SpecialCharacter = 3,
    DigitInOrder = 4
};

char GetRandomCharacter(enCharacterTyp CharTyp)
{
    switch (CharTyp)
    {
    case enCharacterTyp::SmallLetetr:
    {
        return char(RandomNumber(90, 122));
        break;
    }
    case enCharacterTyp::CapitalLetter:
    {
        return char(RandomNumber(65, 90));
        break;
    }
    case enCharacterTyp::SpecialCharacter:
    {
        return char(RandomNumber(32, 47));
        break;
    }
    case enCharacterTyp::DigitInOrder:
    {
        return char(RandomNumber(48, 57));
        break;
    }default:
        return '%';
    }
}

int main()
{
    srand((unsigned)time(NULL));

    
    cout << GetRandomCharacter(enCharacterTyp::SmallLetetr) << endl;
    cout << GetRandomCharacter(enCharacterTyp::CapitalLetter) << endl;
    cout << GetRandomCharacter(enCharacterTyp::SpecialCharacter) << endl;
    cout << GetRandomCharacter(enCharacterTyp::DigitInOrder) << endl;
    


    return 0;  
}

