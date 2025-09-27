#include <iostream>

void roll(int &x,int &y){
    x = (rand() % 100) + 1;
    y = (rand() % 100) + 1;   
}

void Log(const char* msg){
    std::cout<<msg<<'\n';
}
void Log(const char* chararr,const int &msg){
    std::cout<<chararr<<msg<<'\n';
}