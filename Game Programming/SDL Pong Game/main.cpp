#include "game.h"
#define WIDTH 600
#define HEIGHT 600
#include <iostream>

int main(int argv,char* argc[]) 
{ // init --> laod shit if there is --> loop !
    Game game;

    if(!(game.init("Lol",WIDTH,HEIGHT))) {
        std::cout<<"get out"<<std::endl;
    } else {
        bool Quit = false;
        // init game Objects for first time
        while(!Quit)
        {
            game.Input(Quit);
            game.Update();
            game.Render();
        }
    }
SDL_Quit();
return 0;
}