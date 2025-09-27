#include "Game.h"

int main(){

    bool gamerunning = true;
    char Inp;
    while(gamerunning){
        Game *game = new Game();
        game->PlayGame();

        delete game;
        std::cout<<"Enter x to quit"<<"\n";
        std::cin>>Inp;
        if (Inp == 'X' || Inp == 'x'){
            gamerunning = false;
        }
    }
}