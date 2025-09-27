#ifndef GAME_H
#define GAME_H
#include <SDL.h>
#include "Entity.h"

class Game
{
    public :
    
    Game(); // dont init sdl stuff in constructor
    bool init(const char* title,int w,int h); // return Null if window or renderer not init;

    void Input(bool& quit); // Input Handler and also keeping window alvie
    void Update();
    void Render();
    void Run(); // runs when game starts 
    void Close(); // runs when game ends!

    ~Game(); // cleanup!
    
    private :
    enum GameState 
    {
        Menu,Running,Paused
    };
    void StateManger(SDL_Event &Event);
    void RenderEntities();
    Entity* EntityArr[10];
    void GameInit();
    int score; // p1
    int score1; // p2
    GameState State;
    SDL_Window* window;
    SDL_Renderer* renderer;
    SDL_Event e;
    SDL_Rect Line1;
    SDL_Rect Line2;
    bool gamerunning;
};
#endif