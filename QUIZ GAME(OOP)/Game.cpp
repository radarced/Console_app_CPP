#include <iostream>
#include "Game.h"

        void Game::PlayGame(){
        
            std::cout<<"Create Quiz"<<std::endl;
            Game::Init_Questions();  //INP : questions -> Answers --> Ask questions --> result  
            // ask for answers    
            Game::Init_Answers();
                
            // correct ansewrs 
            Game::Init_CAnswers();

            std::cout<<"Starting Quiz"<<std::endl;
            Game::question.Q_Start(Correct);
            Game::Result();

            std::cin.get();
            // ask the user questions!
        }

        void Game::Init_Questions(){    
            std::string Q = std::string("QUESTION?"); // temp  thats why created on stack
            for(int i = 0;i < 5;i++){
                 std::cout<<"Enter Question"<<std::endl;
                 std::getline(std::cin >> std::ws,Q);
                Game::question.setQuestion(Game::question.GetPtr_Question(i),Q);
            }
        }


        void Game::Init_CAnswers(){
                std::string Q = std::string("FOO ANSWER");
                for (int i =0;i < 5;i++){
                 std::cout<<"Enter Answer For Question "<<i + 1<<std::endl;
                 std::getline(std::cin >> std::ws,Q);        
                  bool Is_In_AList = question.set_CAnswer(i,Q);
                  if(!Is_In_AList){
                        std::cout<<"That Answer is not in the list"<<"\n";
                        question.printAnswers(i);
                        i--;
                  }
                }
        }

        void Game::Init_Answers(){
             std::string Q = std::string("FOO ANSWER"); // temp  thats why created on stack
              for(int i = 0;i < 5;i++){
                for(int j = 0;j < 4;j++){
                  std::cout<<"Enter Answer For Question "<<i + 1<<std::endl;
                  std::getline(std::cin >> std::ws,Q);
                 question.setAnswer(i,j,Q);
                }       
             }   
        }

        void Game::Result(){
                for(bool *ptr = Correct;ptr < Correct + 5;ptr++){
                        int anum = (ptr - Correct);
                        if (!(*ptr)){
                                std::cout<<"You got Question "<<anum + 1<<" : WRONG"<<"\n";
                                std::cout<<"Correct Answer was "<<Game::question.getCAnswer(anum)<<"\n";    
                        }else {
                                std::cout<<"You got Question "<<anum + 1<<" : RIGHT!"<<"\n";
                        }
                }
        }


// ^^^ this class is going to handle the game logic,process input etc;



// NEW THING LEARNED
/*
        WITH PROPER LINKING AND STUFF YOU CAN USE CLASS:: TO ACCESSS ANY FNCIONALTIY INSIDE 
        A CLASS
*/