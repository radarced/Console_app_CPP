#include "game.h"
#include "Ball.h"
#include <iostream>
#define WIDTH 600
#define HEIGHT 600
#define FRAMES_PER_SECOND 60
#define FPS 1000 / FRAMES_PER_SECOND
#include <ctime>

void printRect(SDL_Rect* r){
    std::cout<<(*r).x<<","<<(*r).y<<","<<(*r).w<<","<<(*r).h<<std::endl;
}

Game::Game() : window(NULL),renderer(NULL),gamerunning(true),Line1({0,0,WIDTH,20}),State(Menu)
,Line2({0,580,WIDTH,20}),score(0),score1(0)
{
}

Game::~Game() {
    SDL_DestroyWindow(window);
    window = NULL; // setting ptr to null
    SDL_DestroyRenderer(renderer);
    renderer = NULL; 
    std::cout<<"DESTROYED Instance"<<std::endl;
}

bool Game::init(const char* title,int w,int h){
    bool success = true;
    if (SDL_Init(SDL_INIT_VIDEO) < 0) // returns less than 0 if fails
    {
        std::cout<<"SDL FAILED TO INIT"<<std::endl;
        success = false;
    }
    
    window = SDL_CreateWindow(title,SDL_WINDOWPOS_UNDEFINED,SDL_WINDOWPOS_UNDEFINED,w,h,SDL_WINDOW_SHOWN);
    renderer = SDL_CreateRenderer(window,-1,SDL_RENDERER_ACCELERATED);

    if (window == NULL || renderer == NULL){
        success = false;
    }
    return success;
}

void Game::StateManger(SDL_Event &Event)
{
    switch(Event.type) // State Manager
    {
        case SDL_KEYDOWN :
        if (e.key.keysym.sym == SDLK_SPACE && State == Menu) { // M -> R -> P // implement exit later
            State = Running;
            Game::GameInit();
        } else if (e.key.keysym.sym == SDLK_SPACE && State == Running){
            State = Paused;
        } else if (e.key.keysym.sym == SDLK_SPACE && State == Paused){
            State = Running;
        }
    }
};

void Game::GameInit(){
    srand(time(0));
    int InitBallVelcoity = 5; 
    Entity* player1 = new Player(20,100,550,0);
    Entity* player2 = new Player(20,100,50,0);
    Entity* ball = new Ball(10,10,WIDTH / 2,HEIGHT / 2,InitBallVelcoity);

    EntityArr[0] = player1;
    EntityArr[1] = player2;
    EntityArr[2] = ball;
    // then the ball!
}

void Game::Input(bool& quit)
{
    while(SDL_PollEvent(&e)) {
        if (e.type == SDL_QUIT){
            quit = true;
        } else
        {
            // State Manger
            StateManger(e);
            // switch cases blah blah
            if (State != Menu){
                switch(e.type){
                    case SDL_KEYDOWN :
                    if (e.key.keysym.sym == SDLK_w){
                            EntityArr[0]->ChangeYVel(-10);
                            EntityArr[0]->MoveY(); // Player 1
                            break;

                    } else if (e.key.keysym.sym == SDLK_s){
                            EntityArr[0]->ChangeYVel(10);
                            EntityArr[0]->MoveY(); // Player 1
                            break;
                    } else if (e.key.keysym.sym == SDLK_UP){
                            EntityArr[1]->ChangeYVel(-10);
                            EntityArr[1]->MoveY(); // Player 2
                            break;
                        
                    } else if (e.key.keysym.sym == SDLK_DOWN){
                        
                            EntityArr[1]->ChangeYVel(10);
                            EntityArr[1]->MoveY(); // Player 2
                            break;
                        

                    }
                }
            }
        }
    }
}

void Game::Close(){
    for (int i = 0; i < 10; ++i) {
        delete EntityArr[i];
        EntityArr[i] = nullptr;
    }
    State = Menu;
}

void Game::RenderEntities(){
    for (int i = 0;i < 3;i++){
        SDL_Rect rect;
        rect.x =  static_cast<int>(EntityArr[i]->GetX());
        rect.y = static_cast<int>(EntityArr[i]->GetY());
        rect.w = EntityArr[i]->GetW();
        rect.h = EntityArr[i]->GetH();
        SDL_SetRenderDrawColor(renderer,0xed,0x66,0xe4,0xFF);
        SDL_RenderFillRect(renderer,&rect);
    }
}

void Game::Run(){
if (State != Paused)
{   
    Uint32 StartTime = SDL_GetTicks();
    // moving all entities:;
    EntityArr[2]->MoveX();
    EntityArr[2]->MoveY();
        // COLLISIONS!
        for (int i =0;i<2;i++){
        if (EntityArr[2]->AABB(EntityArr[i]->GetX(),EntityArr[2]->GetX(),EntityArr[i]->GetY(),EntityArr[2]->GetY(),EntityArr[i]->GetW(),EntityArr[i]->GetH())){
            EntityArr[2]->ChangeXVel(-(EntityArr[2]->GetXVel()));
            EntityArr[2]->ChangeYVel(-(EntityArr[2]->GetYVel()));
        }
    }

        // ball scores!
        EntityArr[2]->Score(score,score1);
        
        if (score > 5){ // because this is unitialized this prob is the one causing trouble
            Close();
            std::cout<<"p1 won"<<std::endl;
        }else if (score1 > 5){
            Close();
            std::cout<<"p2 won"<<std::endl;
        }
        Uint32 timePassed = SDL_GetTicks() - StartTime;
        if(timePassed < FPS)
        {
            SDL_Delay(FPS - timePassed);
        }
    }
}
void Game::Update() {
    if (State != Menu)
    {
        Game::Run();
    }
}

void Game::Render(){
    SDL_SetRenderDrawColor(renderer,0xd6,0xce,0xd6,0xFF);
    SDL_RenderClear(renderer);
    SDL_SetRenderDrawColor(renderer,0xc3,0xe3,0xbf,0xFF);

    // Drawing cool lines
    SDL_RenderFillRect(renderer,&Line1);
    SDL_RenderFillRect(renderer,&Line2);


    if (State != Menu)
    {
        RenderEntities();
    }   
    SDL_RenderPresent(renderer);
}