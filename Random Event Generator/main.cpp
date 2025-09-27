#include <iostream>

using std::cout;
int main() {

    bool gamerunning = true;
    int currency;
    char character;
    srand(time(NULL));

    while(gamerunning){

        cout<<"Enter Character :";
        std::cin>>character;
        if(character == 'X'){
            gamerunning = false;
            cout<<"Exiting Game";
            break;
        }
        for(int i = 1;i <= 10;i++){
            cout<< " RANDOM NUMBER : ";
            cout<< time(NULL)<<"\n";   
            int random = (rand() % 100) + 1;  // we add that +1 to get numbers between 1-100 before it was 0-99  
            int Incrementer = (rand() % 1000) + 1; // value to increment
            switch(random >= 1 && random <= 100){ // since u wrote a bool output expression its expecting 1 or 0 thats why we using case 0 instead case int;
                case 0 :
                cout<<random;
                currency -= Incrementer;
                    cout<<" -Subtracted "<< Incrementer << " Coins From Bank \n";
                break;
                default :
                    cout<<random;
                    currency += Incrementer;
                    cout<<" +Added "<<Incrementer<<" Coins to Bank \n";
                break;
            }
        }
        cout<< " YOUR HAVE "<<currency<< " COINS \n";
    }

    return 0;
}