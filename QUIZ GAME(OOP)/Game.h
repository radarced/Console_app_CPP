#ifndef GAME_H
#define GAME_H
#include "Question.h"
#include <iostream>

class Game{
    public :
    
    Game () : question(Question(" ")) {
        for (bool* ptr = Correct;ptr < Correct + 5;ptr++){
            *ptr = false;
        }
    }

    ~Game(){
        std::cout<<"destroyed it"<<std::endl;
    }
    
    void PlayGame();

    void Result();

    void Init_Questions();

    void Init_Answers();
    
    void Init_CAnswers();

    private : 
        bool Correct[5];
        Question question;
};
#endif