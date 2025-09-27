#include <iostream>
#include "foo.h"

class Player{
    public :
        Player(int h){ health = h;x = 0; y = 0;} // this constructor fnc runs each time a new object is instantiated
    
        void takedmg(int dmg){
            health -= dmg;
        }

        int GetX(){
            return x;
        }

        int GetY(){
            return y;
        }

        int GetHealth(){
            return health;
        }

        void print(){
            Log("XPosition : ",x);
            Log("YPosition : ",y);
            Log("Health : ",health);
        }
        void Move(int MoveX,int MoveY){
            int rise = MoveY - y;
            int run = MoveX - x;
            Log("Rise : ",rise);
            Log("Run : ",run);
            x+=run;
            y+=rise;
        }

    private :
        int health;
        int x;
        int y;    
};

int main(){

    bool gamerunning = true;
    char choice;
    int MoveX = 0; 
    int MoveY = 0;
    srand(time(nullptr)); // nullptr == 0;
    Player Player(100);

    while(gamerunning){
        for(int i = 0;i <= 5;i++){
            roll(MoveX,MoveY);
            Player.Move(MoveX,MoveY);
            if (Player.GetX() < 50 || Player.GetY() < 50){
                Player.takedmg(Player.GetX());
            }
            Player.print();
        }  
        Log("Enter X or any other Key to reiterate");
        std::cin>>choice;
        if(choice == 'X'){
            gamerunning = false;
        }
    }

}
