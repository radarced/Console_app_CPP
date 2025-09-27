#include "Ball.h"
#define WIDTH 600
#include <iostream>
#define HEIGHT 600

void printscore(int &s1,int &s2)
{
    std::cout<<"Score 1 :"<<s1<<"Score 2 :"<<s2<<std::endl;
}

void Ball::MoveX(){ lvalue_SetX(GetX() + GetXVel()); }

void Ball::MoveY(){
    int nextMove = GetY() + GetYVel();
        if (!(nextMove > HEIGHT - 20) && !(nextMove < 20)){ // if out of bounds
        SetY(nextMove);
    } else {
        ChangeYVel(-(GetYVel()));
       lvalue_SetY(GetY() - GetYVel());
    }
}

void Ball::Score(int &s1,int &s2){
    if (Ball::GetX() > WIDTH) {
        s1++;
        Ball::ResetXY();
        printscore(s1,s2);
        
    } else if (Ball::GetX() < 0){
        s2++;
        Ball::ResetXY();
        printscore(s1,s2);
    }
}

// move all entities and then check for win and then rewind if win dont if dont win;
