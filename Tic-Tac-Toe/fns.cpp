#include <iostream>
#include "foo.h"

void TakeInput(char &Inp,const char* msg){
    std::cout<<msg<<std::endl;
    std::cin>>Inp;
}

void Initialize(char arr[ROW_COLUMN_SIZE][ROW_COLUMN_SIZE]){

    for(int i = 0;i<3;i++){
       for(int j = 0;j<3;j++){
            arr[i][j] = ' ';          
        }
    }
}

void print(const char* msg){
    std::cout<<msg<<std::endl;
}

void print(const char& msg){
    std::cout<<msg<<std::endl;
}

// so basically theres two times of quits the player needs to do before leaving!;
void PlayGame(){
    bool gameStarted = true;
    
    char arr[ROW_COLUMN_SIZE][ROW_COLUMN_SIZE];
    Initialize(arr);
    char Turn = 'X';
    int moves = 0;
    bool GameWon = false;
    char QuitInput;

    while(gameStarted){

        // game logic Check input --> check if win 
        std::string Input;
        std::cout<<"choose a pos like r,c (1,2) in arr's pos btw"<<std::endl;
        std::cout<<Turn<<"'S Move"<<"\n";
        std::getline(std::cin, Input);
        std::cout<<Input<<std::endl;
        PlayMove(arr,Input,Turn);
        PrintBoard(arr);
        moves++;
        std::cout<<moves<<"\n";

        if (moves > 3){
            CheckWin(Turn,arr,GameWon); //<-- needs turns,arr,gamewin
            if (!GameWon && moves > 8){
                std::cout<<"Tie"<<std::endl;
            }
        } 
        if(Turn == 'O'){
            Turn = 'X';
        }
        else 
            Turn = 'O';
        if(GameWon){
            TakeInput(QuitInput,"Enter P to Play Again or X to leave");    
        }

        if(QuitInput == 'X'){ // <---- another condition for if the game has ended;
            gameStarted = false;
        }
    }
}

void CheckWin(char& turn,char arr[ROW_COLUMN_SIZE][ROW_COLUMN_SIZE],bool &Won){
    // Checking Columns
    for (int i = 0; i < 3; i++)
    {
        bool ColCheck = (arr[0][i] == arr[1][i]) && (arr[0][i] == arr[2][i]) && arr[0][i] == turn;
        if (ColCheck){
            Won = true;
        std::cout<<turn<<"WON"<<std::endl;
        }
    }
    // Checking Rows
    for (int i = 0; i < 3; i++)
    {  
       bool RowCheck = (arr[i][0] == arr[i][1]) && (arr[i][0] == arr[i][2]) && arr[i][0] == turn;
        std::cout<<"ROW CHECK : "<<RowCheck<<std::endl;
        if (RowCheck){
            Won = true;
        std::cout<<turn<<"WON"<<std::endl;
        }
    }
        if ((arr[0][0] == arr[1][1]) && arr[0][0] == arr[2][2] && arr[0][0] == turn 
        || (arr[0][2] == arr[1][1]) && arr[0][2] ==  arr[2][0] && arr[0][2] == turn)   
        {
            Won = true;
        std::cout<<turn<<"WON"<<std::endl;
        } 
    
}

void PlayMove(char arr[ROW_COLUMN_SIZE][ROW_COLUMN_SIZE],const std::string &Inp,char &turn){
    int a = Inp[0] - '0';
    int b = Inp[2] - '0'; // <--- u were tring to access string's chars with a character which ascii value is smth else than 0 or 1
    // so to cast it to an int u minus it by char '0' why? because 0's value is 48 and the nums in ascii table
    // start from 48,49,50,51 and so on so consider 2 2's val is 50 50 - 48 will ofc be 2 its like our num system
    // except starting from 48
    arr[a][b] = turn;
}

void PrintBoard(char arr[ROW_COLUMN_SIZE][ROW_COLUMN_SIZE]){
    for(int i = 0;i<ROW_COLUMN_SIZE;i++){
        for(int j = 0;j<ROW_COLUMN_SIZE;j++){
            std::cout<<"["<<arr[i][j]<< "] ";
        }
        std::cout<<std::endl;    
    }
}   