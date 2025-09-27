#include "Entity.h"
#define WIDTH 600
#define HEIGHT 600
#include <iostream>

Entity::Entity(int wa,int ha,int xa,int ya) : x(xa),y(ya),width(wa),height(ha),xvel(0),yvel(0)
{
    
}


void Player::MoveX(){
    int nextMove = GetX() + GetXVel();
    if (!(nextMove > WIDTH) && !(nextMove < 0)){ // if out of bounds
        SetX(nextMove);
    } 
}

void Player::MoveY(){
    int nextMove = GetY() + GetYVel();
        if (!(nextMove > HEIGHT) && !(nextMove < 0)){ // if out of bounds
            SetY(nextMove);
    }
}

bool Entity::AABB(int x1,int x2,int y1,int y2,int width,int height){
    return (x2 > x1 && x1 + width > x2) &&
            (y2 > y1 && y1 + height > y2);
}