#ifndef ENTITY_H
#define ENTITY_H
class Entity {
    public :
    Entity() : x(0), y(0), xvel(0), yvel(0), width(0), height(0) {};
        Entity(int w,int h,int x,int y);

        int GetX() const {return x;};
        int GetY() const {return y;};
        int GetW() const {return width;};
        int GetH() const {return height;};

        float GetXVel() const {return xvel;};
        float GetYVel() const {return yvel;};
        void SetX(int &xa){x = xa;};
        void SetY(int &ya){y = ya;};
        void lvalue_SetX(int xa){x = xa;};
        void lvalue_SetY(int ya){y = ya;};
        bool AABB(int x1,int x2,int y1,int y2,int width,int height);

        virtual void MoveX() = 0;
        virtual void MoveY() = 0;
        virtual void ResetXY(){ x = 300;y = 300;};
        void ChangeYVel(int yvela) {yvel = yvela;};
        void ChangeXVel(int xvela) { xvel = xvela;};
        virtual void Score(int& s1,int &s2){}; // these virtual funcs mean use this func if none of the derived ones override

    private :
        int x,y;
        int xvel,yvel;
        int width,height;
};

class Player : public Entity
{
public :
    Player(int w,int h,int x,int y) : Entity(w,h,x,y){};

    void MoveX();
    void MoveY();
    
private :    
};
#endif