#include <iostream>
#define ROW_COLUMN_SIZE 3
#include "foo.h"

int main() {

    bool gamerunning = true;
    while(gamerunning){

        PlayGame();
        char inp;
        TakeInput(inp,"Enter X to Quit ");

        if(inp == 'X'){
            gamerunning = false;
        }
    }    

}
