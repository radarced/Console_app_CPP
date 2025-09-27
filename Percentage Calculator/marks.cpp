#include "Marks.h"
#include <iostream>
#include <fstream>

Marks::Marks(float total):Total(total)
{
    possmarks[0] = 100;
    possmarks[1] = 75;
    possmarks[2] = 100;
    possmarks[3] = 75;
    possmarks[4] = 100;
    possmarks[5] = 50;
};

void Marks::InitSubjects()
{
    std::ifstream file("a.txt");
    if(!file)
    {
        std::cout<<"file didnt load"<<std::endl;
    } else
    for(int i = 0;i<6;i++)
        {
            std::string temp;
            std::getline(file,temp);
            Marks::Subjects[i] = temp;
        }
        file.close();
}

void Marks::SetMark(int& a,int &i) // i representing which subj
{
    if(!(a > possmarks[i]))
    {
        Marks::obtmarks[i] = a;
    } else 
    {
        std::cout<<"Max Marks Are"<<possmarks[i]<<std::endl;
    }
}

void Marks::eachSubjContribution()
{
    for(int i = 0;i<6;i++)
    {
        float percentage = (possmarks[i] / Total) * 100;
        std::cout<<percentage<<"\n";
    }
}

void Marks::PrintCurrSubj(int &i)
{
    std::cout<<"Enter Marks Obt for "<<Subjects[i];
}

float Marks::getTotal()
{
    float sum;
    for(int i = 0;i<6;i++)
    {
        sum += obtmarks[i];
    }
    return sum;
}

float Marks::getPercentage()
{
    float percentage = (getTotal() / Total) * 100;
    return percentage;
}

void Marks::PrintPercentage()
{
    std::cout<<"Percentage : "<<getPercentage()<<std::endl;
}

void Marks::PrintTotal()
{
    std::cout<<"Total "<<getTotal()<<std::endl;
}