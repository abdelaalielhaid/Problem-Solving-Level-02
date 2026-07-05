#include <iostream>   // Include iostream for input/output operations.
#include <string>     // Include string for potential future use.
#include <cmath>
using namespace std;  // Use the standard namespace to avoid prefixing std:: to standard functions.
#include <cstdlib> // Lebrary for rand() function, rand it's a function for pick a random Digit
#include <ctime> // librarey time works with <cstdlib>


enum enGameChoice {Stone = 1, Paper = 2, Scissors = 3};

enum enWinner {Player1 = 1, Computer = 2, Draw = 3};

struct stRoundInfo
{
    short RoundsNumber = 0;
    enGameChoice Player1Choice;
    enGameChoice ComputerChoice;
    enWinner Winner;
    string WinnerName;
};

struct stGameResult
{
    short GameRounds = 0;
    short Player1WinnTimes = 0; 
    short ComputerWinnTimes = 0; 
    short DrawTimes = 0; 
    enWinner GameWinner;
    string NameWinner = "";
};

int RandomNumber(int From, int To)
{
    return rand() % (To - From + 1) + From; 
}

enGameChoice ReadComputerChoise()
{
    return (enGameChoice) RandomNumber(1,3);
}

enGameChoice ReadPlayer1Choice()
{
    short Choice;

    do
    {
        cout << "\nYour Choice: [1]:Stone, [2]:Paper, [3]:Scissors? ";
        cin >> Choice;
    } while (Choice < 1 || Choice > 3);

    return (enGameChoice) Choice;
}

enWinner WhoWonTheRound (stRoundInfo RoundInfo)
{
    if(RoundInfo.Player1Choice == RoundInfo.ComputerChoice)
    return enWinner::Draw;

        switch (RoundInfo.Player1Choice)
    {
    case enGameChoice::Stone:

        if (RoundInfo.ComputerChoice == enGameChoice::Paper)
            return enWinner::Computer;
        else
            return enWinner::Player1;

    case enGameChoice::Paper:

        if (RoundInfo.ComputerChoice == enGameChoice::Scissors)
            return enWinner::Computer;
        else
            return enWinner::Player1;

    case enGameChoice::Scissors:

        if (RoundInfo.ComputerChoice == enGameChoice::Stone)
            return enWinner::Computer;
        else
            return enWinner::Player1;

    default:
        return enWinner::Draw;
    }
}

enWinner WhoWonTheGame(short Player1WinTimes, short ComputerWinTimes)
{
    if(Player1WinTimes > ComputerWinTimes) return enWinner::Player1;
    else if(ComputerWinTimes > Player1WinTimes) return enWinner::Computer;
    else return enWinner::Draw;
}

string PrintChoiceName(enGameChoice Choice)
{
    string arrGameChoices [3] = {"Stone", "Paper", "Scissors"};
    return arrGameChoices[Choice - 1];
}

string PrintWinnerName(enWinner Winner)
{
    string arrWinnerName[3] = { "Player", "Computer", "No Winner (Draw)" };
    return arrWinnerName[Winner - 1]; 
}


void PrintTheRoundResult(stRoundInfo RoundInfo)
{
    cout << "\n____________ Round [" << RoundInfo.RoundsNumber << "] ____________\n\n";
    cout << "Player Choice: " << PrintChoiceName(RoundInfo.Player1Choice) << endl;
    cout << "Computer Choice: " << PrintChoiceName(RoundInfo.ComputerChoice) << endl;
    cout << "Round Winner: [ " << RoundInfo.WinnerName << " ] \n";
    cout << "_________________________________________\n" << endl;
}

stGameResult PlayGame(short HowManyRounds)
{
    stRoundInfo RoundInfo;
    short PlayerWinTimes = 0, ComputerWinTimes = 0, DrawTimes = 0;

    for (int GameRound = 1; GameRound <= HowManyRounds ; GameRound++)
    {
        cout << "Round[" << GameRound << "] Begines:\n";
        RoundInfo.RoundsNumber = GameRound;
        RoundInfo.Player1Choice = ReadPlayer1Choice();
        RoundInfo.ComputerChoice = ReadComputerChoise();
        RoundInfo.Winner = WhoWonTheRound(RoundInfo);
        RoundInfo.WinnerName = PrintWinnerName(RoundInfo.Winner);

        if(RoundInfo.Winner == enWinner::Player1)
            PlayerWinTimes++;
        else if(RoundInfo.Winner == enWinner::Computer)
            ComputerWinTimes++;
        else 
            DrawTimes++;
            PrintTheRoundResult(RoundInfo);
    }
    
    return {
                HowManyRounds, PlayerWinTimes, ComputerWinTimes,DrawTimes,
                WhoWonTheGame(PlayerWinTimes, ComputerWinTimes), 
                PrintWinnerName(WhoWonTheGame(PlayerWinTimes, ComputerWinTimes))
            };
}

void StartGame()
{
    char PlayAgain = 'Y';

    do
    {
        system("cls");  // Clear the screen before starting a new game.
        stGameResult GameResults = PlayGame(3); // Play 3 rounds.
        cout << "\nGame Over! Winner: " << GameResults.Player1WinnTimes << endl;

        cout << "\nDo you want to play again? (Y/N): ";
        cin >> PlayAgain;

    } while (PlayAgain == 'Y' || PlayAgain == 'y');
}

    int main()
    {
        srand((unsigned)time(NULL));  
    
        StartGame();
    return 0; 
}




    
    
    
    
    
    


