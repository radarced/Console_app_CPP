#include "Question.h"
#include <iostream>
#include <string>

Question::Question(std::string param){
    for (std::string* ptr = Question::Q_Container; ptr < Question::Q_Container + 5;ptr++){
        (*ptr) = param;
    }
    std::cout<<"INIT CLASS"<<std::endl;
}

void Question::printQuestions(){
    for (std::string* ptr = Question::Q_Container; ptr < Question::Q_Container + 5;ptr++){
        std::cout<<"\t"<<"Question "<<(ptr - Question::Q_Container) + 1<<"\""<<(*ptr)<<"\""<<std::endl;
        // prints like Question 1 : "Question"
    }
}

void Question::setQuestion(std::string* ptr,std::string& _question){
    *ptr = _question;
    Question::printQuestions();
}

bool Question::set_CAnswer(int& i,std::string& Canswer){
    for(int j =0;j < 5;j++){
    if (Question::A_Container[i][j] == Canswer){
        Question::CA_Container[i] = Canswer;
        return true;
        }
    }
        return false;
}

void Question::printAnswers(int& i){
    
    for(int j = 0;j < 4;j++){
        std::cout<<"\t"<<"Answer Of Question "<<i + 1<<" Options "<<j + 1<<" : \""<<Question::A_Container[i][j]<<"\""<<std::endl;
    }
}

void Question::printAnswers(){
    for(int i = 0;i < 5;i++){
        for(int j = 0;j < 4;j++){
            std::cout<<"\t"<<"Answer Of Question "<<i + 1<<" : \""<<Question::A_Container[i][j]<<"\""<<std::endl;
        }
    }
}

std::string Question::getCAnswer(int& i){
    return Question::CA_Container[i];
}


void Question::setAnswer(int& i,int& j,std::string& answer){
    Question::A_Container[i][j] = answer;
    Question::printAnswers(i);
}

void Question::Q_Start(bool* arr){
    std::string usr_ans; // arr = 1st el of boolarr
    
    for (std::string* ptr = Question::Q_Container; ptr < Question::Q_Container + 5;ptr++){
        int qnum = (ptr - Question::Q_Container);
        std::cout<<"\t"<<"Question "<<qnum + 1<<" : \""<<(*ptr)<<"\""<<std::endl;
        printAnswers(qnum);

        std::cout<<"Enter Answer For Question "<<qnum + 1<<std::endl;
        std::getline(std::cin >> std::ws,usr_ans); 

        if (usr_ans == Question::CA_Container[qnum]){
            *arr = true;
            arr++;
        } else {
            *arr = false;
            arr++;
        }
    }
}