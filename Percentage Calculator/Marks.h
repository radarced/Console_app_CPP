#ifndef MARKS_H
#define MARKS_H
#include <string>
class Marks 
{  
    public :
        Marks(float total);
        void InitSubjects();
        void SetMark(int& mark,int& i);
        float getTotal();
        void eachSubjContribution();
        float getPercentage();
        void PrintCurrSubj(int &i);
        void PrintPercentage();
        void PrintTotal();

    private :
        std::string Subjects[6];
        int possmarks[6]; // possible marks
        int obtmarks[6]; // inps
        float Total;
};
#endif