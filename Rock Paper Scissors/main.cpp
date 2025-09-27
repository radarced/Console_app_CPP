#include <iostream>
using std::cout;
int roll();
std::string result(int usrchoice,int cpuchoice);
void AfterMath(char Win);

int main() {

    bool gamerunning = true;
    int choice;
    int winCounter = 0;
    cout<<"Rock Paper Scissors \n";
    bool Win;

    while(gamerunning) {
        cout<<"Instructions : \n 1 for Rocks\n 2 for Paper \n 3 for Scissors \n";
        std::cin>>choice;
        int CPUchoice = roll();
        cout<<CPUchoice;
        std::string Result = result(choice,CPUchoice);
        cout<<Result;
        AfterMath(Win);

    }

}   

int roll() {
        srand(time(0));
        int random = (rand() % 3) + 1;
        cout<<random;
        return random;
};

std::string result(int usrchoice,int cpuchoice) {
    cout<<usrchoice,cpuchoice;
    if ( usrchoice == cpuchoice){
        cout<<"??\n";
        return "Tie! \n";
    }
    else if(usrchoice == 1 && cpuchoice == 2){
        cout<<"??\n";
        return "Lmao u suck \n";
    }else if(usrchoice == 2 && cpuchoice == 3){
        return "Lmao u suck \n";
    }else if( usrchoice == 3 && cpuchoice == 1){
        cout<<"??\n";
        return "Lmao u suck \n";
    }else {
        cout<<"??\n";
        return "u win but u still suck \n";
    } 
   
};

void AfterMath(char Win){

};