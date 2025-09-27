#include <iostream>

int main() {

    double Temperature;
    char Conversion;
    double result;
    bool gamerunning = true;

    std::cout<<"*****************\n";
    std::cout<<"TEMPERATURE CONVERTER \n";

    
    while(gamerunning)
    {
        std::cout<<"Enter temperature : ";
    std::cin>>Temperature;
    std::cout<<Temperature<<"Your Temperature is"<<Temperature<<std::endl;

        std::cout<<"Enter Your Conversion (C / F for Celsius or Fahrenheit) : \n";
    std::cin>>Conversion;
        switch(Conversion) {
        case 'F':
            result = (Temperature * 9/5) + 32;
            std::cout<<result;        
        break;
        case 'C':
            result = (Temperature - 32) * 5/9;
            std::cout<<result;
        break;
        case 'X' :
            gamerunning = false;
            std::cout<<"Exited the program!"<<std::endl;
            break;
        default :
            std::cout<<"please enter a proper conversion method (C or F)";
        break;
    }
    }

    return 0;
}