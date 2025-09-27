#ifndef BALL_H
#define BALL_H
#include "Entity.h"

class Ball : public Entity
{
  public :
    Ball(int w,int h,int x,int y,int initvel) : Entity(w,h,x,y) 
    {
        ChangeXVel(initvel);
        ChangeYVel(initvel);
    }

    void Score(int& s1,int& s2) override;
    void MoveX();
    void MoveY();
};
#endif 