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

enum enChachterTyp{SmallCrachter = 1, CapiltalLetters = 2, SpecialLtters, DigitInOrder};

char CheckCharacterTyp(enChachterTyp CharTyp)
{
    switch (CharTyp)
    {
    case enChachterTyp::SmallCrachter:
        return char(RandomNumber(90, 122));
        break;
    case enChachterTyp::CapiltalLetters:
        return char(RandomNumber(65, 90));
        break;
    case enChachterTyp::SpecialLtters:
        return char(RandomNumber(32, 47));
        break;;
    case enChachterTyp::DigitInOrder:
        return char(RandomNumber(48, 57));
        break;
    default:
    return 'h'; // Her default Most return somthing with The same Value Of Fuction
        break;
    }
}

string GenerateWord(enChachterTyp, short Length)
{
    string Word = "";
    for (int i = 0; i <= Length; i++)
    {
        Word = Word + CheckCharacterTyp(enChachterTyp::CapiltalLetters); 
    }
    return Word;
}

string GeneratKey()
{
    string Key = "";

    Key = Key + GenerateWord(enChachterTyp::CapiltalLetters, 4) + "-";
    Key = Key + GenerateWord(enChachterTyp::CapiltalLetters, 4) + "-";
    Key = Key + GenerateWord(enChachterTyp::CapiltalLetters, 4) + "-";
    Key = Key + GenerateWord(enChachterTyp::CapiltalLetters, 4) ;

    return Key;
}

void GeneratKeys(int Number)
{
    for (int i = 0; i <= Number; i++)
    {
        cout << "Key [" << i << "]: "; 
        cout << GeneratKey() << endl;
    }
    
}

int main()
{
    
    srand((unsigned)time(NULL));

    GeneratKeys(ReadNumber("How Many Keys Do You Want: "));
    


    return 0;  
}

