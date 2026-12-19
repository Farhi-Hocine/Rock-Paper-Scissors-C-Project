#include <iostream>   
#include <string>     
#include <cstdlib>    
#include <ctime>   
using namespace std;

enum enChoiseType {rock=1 , paper=2 , scissor=3};
enum enPlayerStatus {win=1 ,loose=2 ,draw=3 };
struct strInfoGamePlayer
{
    short rounds=0, wins=0, looses=0, draw=0;
};

//Functions

short ReadPositiveNumber(string Message)
{
    short Num;
    cout << Message << endl;
    cin >> Num;
    return Num;
}
short RandomNumber(int From, int To)
{

    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

enChoiseType ChoiseType(int Num)
{
    switch (Num)
    {
    case 1:
        return enChoiseType::rock;
        break;
    case 2:
        return enChoiseType::paper;
        break;
    case 3:
        return enChoiseType::scissor;
        break;

    }

}

enPlayerStatus PlayerStatus(enChoiseType player, enChoiseType computer)
{
    switch (player)
    {
    case enChoiseType::rock :
    {
        cout << "\nPlayer 1 Choise : Rock.";
        switch (computer)
        {
        //first case :
        case enChoiseType::rock:
            cout << "\nComputer Choise : Rock";
            cout << "\nThe Winner is :draw ";
            cout << "\n__________________________________";
            system("color 60");
            return enPlayerStatus::draw;
        //second case :
        case enChoiseType::paper:
            cout << "\nComputer Choise : paper";
            cout << "\nThe Winner is : Computer";
            cout << "\n__________________________________";
            system("color 40");
            return enPlayerStatus::loose;
        //Third case :
        case enChoiseType::scissor:
            cout << "\nComputer Choise : scissor";
            cout << "\nThe Winner is : Player1 ";
            cout << "\n__________________________________";
            system("color 20");
            return enPlayerStatus::win;
        }
    }
    case enChoiseType::paper:
    {
        cout << "\nPlaye1 Choise : Paper." ;
        switch (computer)
        {
            //first case :
        case enChoiseType::rock:
            cout << "\nComputer Choise : Rock";
            cout << "\nThe Winner is : Player1 ";
            cout << "\n__________________________________";
            system("color 20");
            return enPlayerStatus::win;
            //second case :
        case enChoiseType::paper:
            cout << "\nComputer Choise : paper";
            cout << "\nThe Winner is : Draw";
            cout << "\n__________________________________";
            system("color 60");
            return enPlayerStatus::draw;
            //Third case :
        case enChoiseType::scissor:
            cout << "\nComputer Choise : scissor";
            cout << "\nThe Winner is : Computer";
            cout << "\n__________________________________";
            system("color 40");
            return enPlayerStatus::loose;
        }
    }
    case enChoiseType::scissor:
    {
        cout << "\nPlaye1 Choise : Scissor.";
        switch (computer)
        {
            //first case :
        case enChoiseType::rock:
            cout << "\nComputer Choise : Rock";
            cout << "\nThe Winner is : Computer";
            cout << "\n__________________________________";
            system("color 40");
            return enPlayerStatus::loose;
            //second case :
        case enChoiseType::paper:
            cout << "\nComputer Choise : paper";
            cout << "\nThe Winner is : Player1";
            cout << "\n__________________________________";
            system("color 20");

            return enPlayerStatus::win;
            //Third case :
        case enChoiseType::scissor:
            cout << "\nComputer Choise : scissor";
            cout << "\nThe Winner is : draw ";
            cout << "\n__________________________________";
            system("color 60");
            return enPlayerStatus::draw;
        }
    }
    }
}

strInfoGamePlayer ModifyPlayerInfo(strInfoGamePlayer InfoPlayer,short RoundNumber,short wins,short looses,short draw)
{
    InfoPlayer.rounds = RoundNumber;
    InfoPlayer.draw = draw;
    InfoPlayer.wins = wins;
    InfoPlayer.looses = looses;
    return InfoPlayer;
 
}

void PlayOneRound(short& wins,short& looses,short& draw)
{
    short UserChoise, ComputerChoise;

    UserChoise = ReadPositiveNumber("\nYour choise [1]Rock [2]Paper [3]Scissor  :");
    ComputerChoise = RandomNumber(1, 3);

    switch (PlayerStatus(ChoiseType(UserChoise), ChoiseType(ComputerChoise)))
    {
    case enPlayerStatus::win:
        wins++;
        break;
    case enPlayerStatus::loose:
        looses++;
        break;
    case enPlayerStatus::draw:
        draw++;
        break;

    }

}


strInfoGamePlayer PlayGame(strInfoGamePlayer InfoPlayer)
{ 
    short RoundsNumber,wins=0,looses=0,draw=0;
    RoundsNumber = ReadPositiveNumber("\nHow Many Rounds You want to play ? ");

    for (size_t i = 1; i <= RoundsNumber; i++)
    {
        cout << "\nRound ["+to_string(i)+"]  begins\n";
        PlayOneRound(wins, looses, draw);

        cout << "\n________________________________________";
    }
   return ModifyPlayerInfo(InfoPlayer, RoundsNumber, wins, looses, draw);
}

void DisplayFinalResult(strInfoGamePlayer InfoPlayer)
{   
    cout << endl << "\a";
    cout << "\t________________________________________" << endl;
    cout << "\t               Game Over                  " << endl;
    cout << "\t________________________________________" << endl;
    cout << "\t                Game Results            " << endl;
    cout << "\t________________________________________" << endl;
    cout << "\tGame Rouds                 : " << InfoPlayer.rounds << endl;
    cout << "\tPlayer1 won Times          : " << InfoPlayer.wins << endl;
    cout << "\tComputer won Times         : " << InfoPlayer.looses << endl;
    cout << "\tDraw Times                 : " << InfoPlayer.draw << endl;
    if (InfoPlayer.wins > InfoPlayer.looses)
    {
        cout << "final winner          : Player1" << endl;
    }
    else
    {
        if (InfoPlayer.wins < InfoPlayer.looses)
        {
            cout << "final winner          : Computer" << endl;

        }
        else
        {
            cout << "final winner          : Draw" << endl;

        }
    }




}

void PlayMoreGames()
{
    bool Continue;
    do
    {
        cout << "\033[2J\033[H";
        strInfoGamePlayer InfoPlayer;
        DisplayFinalResult(PlayGame(InfoPlayer));
        Continue = ReadPositiveNumber("\nDo you Want ot continue 0/1 : ");

    } while (Continue);
}


int main()
{
    srand((unsigned)time(NULL));
    PlayMoreGames();

	return 0;
}
