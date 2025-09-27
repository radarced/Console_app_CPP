#include <iostream>

using std::cout;

int main() {

    bool gamerunning = true;
    int user_Guess;
    char Menu;
    int turns = 10;
    srand(time(0));
    int random = (rand() % 100) + 1;

    std::cout<<" \tWELCOME \n";

    while(gamerunning){
        if ( turns == 0 && user_Guess != random){
            cout<<" U ran out of turns \n";
            std::cin>>Menu; // P or X
            switch(Menu){
                case 'P':
                    cout<<"STARTING AGAIN \n";
                    turns = 0;
                    random = (rand() % 100) + 1;
                break;
                case 'X': 
                    cout<<"Exiting Game";
                    gamerunning = false;
                break;
                default :
                    cout<<"u stupid idiot \n";
                break;
            }            
        }

        cout<<"ENTER GUESSS \n";
        std::cin>>user_Guess;
        turns--;
        cout<<"TURNS LEFT : "<<turns<<"\n";

    if (user_Guess == random) {
            cout << " U WON DO U WANNA PLAY AGAIN or quit (P OR X )\n";
            std::cin>>Menu; // P or X
            switch(Menu){
                case 'P':
                    cout<<"STARTING AGAIN \n";
                    turns = 10;
                    random = (rand() % 100) + 1;
                break;
                case 'X': 
                    cout<<"Exiting Game";
                    gamerunning = false;
                break;
                default :
                    cout<<"u stupid idiot \n";
                break;
            }
        } else {
           int max = std::max(user_Guess,random);
            switch(max == user_Guess){
                case 0:
                    cout<<"HIGHER \n";
                break;
                case 1 :
                    cout<<"LOWER \n";
                break;
            }
        }
    };

    return 0;
}