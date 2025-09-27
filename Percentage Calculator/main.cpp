#include <iostream>
#include "Marks.h"

int main()
{// enter new amrks each iteration and display result;
    bool running = true;
    char inp;
    int MarksInp;
    Marks* percentage = new Marks(500.0F);
    while(running)
    {
        percentage->InitSubjects();
        for(int i =0;i<6;i++)
        {
            percentage->PrintCurrSubj(i);
            std::cin>>MarksInp;
            percentage->SetMark(MarksInp,i);
        }
        percentage->PrintPercentage();
        percentage->PrintTotal();
        percentage->eachSubjContribution();
        std::cin>>inp;
        if(inp == 'X' || inp == 'x')
        {
            running = false;
        }
    }
}