#include <iostream>
using std::cout;
using std::cin;

int main() {

    char Operator;
    double a;
    bool gamerunning = true;
    char Quit;
    double b;
    double result;

while(gamerunning)
{ 
    cout<<"Calc"<<"\n";
    cout<<"enter two numbers"<<"\n";
    
    cin>> a;
    cin>> b;

    cout<<"Enter the operation u want to do"<<"\n";
    cin>>Operator;
    
    switch(Operator) {
        case '+' :
            result = a + b;
            cout<<" Result : " << result;
        break;
        case '/' :
            result = a / b;
            cout<<" Result : " << result;
        break;
        case '-' :
            result = a - b;
            cout<<" Result : " << result;
        break;
        case '*' :
            result = a * b;
            cout<<" Result : " << result;
        break;
        case '%' :
            result = a / b * 100;
            cout<<" Result : " << result;
        break;
        default :
            cout << " Please enter only arithmetic operators (+-/*%) and percentage";
        break;
    }
    cout<<"do u want to leave press X"<<"\n";
    cin>>Quit;
    if(Quit == 'x' || Quit == 'X'){
        gamerunning = false;
    }
}
    return 0;
}