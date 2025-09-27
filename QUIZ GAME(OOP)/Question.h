#include <string>
#ifndef QUESTION_H
#define QUESTION_H

class Question {

    public :
        Question(std::string param); // adding {} counts as a definition u were defining twice which the compiler was ramblng abt

        std::string* GetPtr_Question(int& i){return Question::Q_Container + i;}; 
        // Int ---> ptr of string; ^^^

        void printQuestions();

        void setQuestion(std::string *ptr,std::string& _question);

        void setAnswer(int& i,int& j,std::string& answer);
        bool set_CAnswer(int& i, std::string& Canswer);

        void Q_Start(bool* arr);
        std::string getCAnswer(int& i);

        void printAnswers(int& i);
        void printAnswers();

    private :
        std::string Q_Container[5]; // pointer pointing to 5 strings ... jst an analogy
        std::string A_Container[5][4]; // pointer pointing to 5 pointers pointing to 4 strings 
        std::string CA_Container[5];

    }; // ^^^ this class will hold the questions and 
#endif