#include <iostream>   // Include iostream for input/output operations.
#include <string>     // Include string for potential future use.
#include <cmath>
using namespace std;  // Use the standard namespace to avoid prefixing std:: to standard functions.
#include <cstdlib> // Lebrary for rand() function, rand it's a function for pick a random Digit
#include <ctime> // librarey time works with <cstdlib>

int GetRandomNumber(int From, int To)
{
    int RandNumber = rand() % (To - From + 1) + From;

    return RandNumber;
}
enum enSPS {Stone = 1, Paper = 2, Scissor = 3, Default = 4};

int StonePaperScissor(enSPS Play)
{
    switch (Play)
    {
    case enSPS::Stone:
        return 1;
        break;
    case enSPS::Paper:
        return 2;
        break;
    case enSPS::Scissor:
        return 3;
        break;
    default:
        cout << "Wrong Choise.";
        return 4;
        break;
    }
}

void HowWon(int PlayerGame, int Computer, int Draw)
{
    if (PlayerGame > Computer )
    {
        system("color 2F");
        cout << "\n";
        cout << "Player Won.";
    }else if (Computer > PlayerGame )
    {
        system("color 4F"); 
        cout << "\n";
        cout << "Cmputer Won.";
    }else if ( PlayerGame == Computer)
    {
        system("color 60");
        cout << "\n";
        cout << "No One Won Draw.";
    }
    cout << "\n";
    cout << "\n";

    cout << "The Computer won " << Computer << " Rounds.\n";
    cout << "The Player won " << PlayerGame << " Rounds.\n";
    cout << "The Draw Rounds is " << Draw << " .\n";
}

bool NumberInRange(int Number, int From, int To)
{
    return (Number >= From && Number <= To);
}
int ReadNumber(string Masseg)
{
    int Number;
    cout << Masseg;
    cin >> Number;

    return Number;
}

int ReadNumberBetweenRangeOneAndThree(string Masseg)
{
    int Number;
    int From, To;
    do
    {
        Number = ReadNumber("");
    } while (!NumberInRange(Number, 1, 3));
    
    return Number;
}
int ReadNumberBetweenRangeOneAndTen(string Masseg)
{
    int Number;
    int From, To;
    do
    {
        Number = ReadNumber("");
    } while (!NumberInRange(Number, 1, 10));
    
    return Number;
}

void OneGameRound()
{

    int GameRound;
    int PlayerWon = 0;
    int ComputerWon = 0;
    int Draw = 0;

    int PlayerGame, Computer;

    enSPS Play;

    cout << "Enter Number Between (1 - 10): ";
    GameRound = ReadNumberBetweenRangeOneAndTen("");

    for (int i = 0; i < GameRound ; i++)
    {
        cout << "\n";
    cout << "Stone [1]\n";
    cout << "Paper [2]\n";
    cout << "Scissor [3]\n";
    cout << "\n";
    
    cout << "Choise: ";
    PlayerGame = ReadNumberBetweenRangeOneAndThree("Enter Choise Number Between (1 - 3): ");

    cout << "\n";
    cout << "PlayerGame Choice " << PlayerGame << endl;

    Play = (enSPS) PlayerGame;
    
    Computer = GetRandomNumber(1, 3);
    Play = (enSPS) Computer;
    
    cout << "Computer Choise " << Computer << endl;


        if ((PlayerGame == enSPS::Paper && Computer == enSPS::Paper) 
        || (PlayerGame == enSPS::Scissor && Computer == enSPS::Scissor)
        || (PlayerGame == enSPS::Stone && Computer == enSPS::Stone) )
        {
            system("color 60");
            cout << "Draw.";
            Draw++;
            cout << "\n";
        }else if ((PlayerGame == enSPS::Paper && Computer == enSPS::Stone)
                || (PlayerGame == enSPS::Stone&& Computer == enSPS::Paper)   
                || (PlayerGame == enSPS::Stone && Computer == enSPS::Scissor)
                || (PlayerGame == enSPS::Scissor && Computer == enSPS::Stone)
                || ((PlayerGame == enSPS::Paper && Computer == enSPS::Stone)
                || (PlayerGame == enSPS::Stone && Computer == enSPS::Paper)))
        {
            system("color 4F"); 
            cout << "Cmputer Won .";
            ComputerWon++;
            cout << "\n";
        }else if ((PlayerGame == enSPS::Paper && Computer == enSPS::Stone) 
        || (PlayerGame == enSPS::Stone && Computer == enSPS::Paper)
        || (PlayerGame == enSPS::Stone && Computer == enSPS::Scissor)
        || (PlayerGame == enSPS::Scissor && Computer == enSPS::Stone)
        || ((PlayerGame == enSPS::Paper && Computer == enSPS::Scissor)
        || (PlayerGame == enSPS::Scissor && Computer == enSPS::Paper)))
        {
            system("color 2F");
            cout << "You Won .";
            PlayerWon++;
            cout << "\n";
        }
    }
    // Reset all colors to default.
    system("color 07");

    cout << endl;

    HowWon(PlayerWon, ComputerWon, Draw);

}

int main()
{
srand((unsigned) time (NULL));

    OneGameRound();

    return 0;  
}


    
    
    
    
    
    


