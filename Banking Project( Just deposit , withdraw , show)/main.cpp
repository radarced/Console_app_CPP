#include <iostream>
void ShowBalance(double balance);
double DepositBalance(double balance);
double WithdrawBalance(double balance);

using std::cout;

int main() {

    bool running = true;
    char choice;
    double balance = 0;

    cout<<"Bank App \n";
    cout<<" Instructions \n";
    cout<<"1.Enter D to Deposit \n";
    cout<<"2.Enter S to Show \n";
    cout<<"3.Enter W to Withdraw \n";
    cout<<"4.Enter X to Exit \n";

    while(running) {
        cout<<"Current Balance : "<<balance<<"\n";
        cout<<" Choose an Instruction : \n";
        std::cin >> choice;

        switch(choice){
            case 'D':
               balance = DepositBalance(balance);
           break;
            case 'S':
                ShowBalance(balance);
            break;
            case 'W':
                balance = WithdrawBalance(balance);
            break;
            case 'X':
                cout<<"Exiting App";
                running = false;
            break;
            default : 
                cout<<"Idiot what are u inputting \n";
            break;
        }
    }

}

void ShowBalance(double balance) {
    cout<<"\tYour Current Balance is : \n"<<balance<<"\n";
};

double WithdrawBalance(double balance){

    double Withdraw;
    cout<<"\nEnter Your Withdrawing Amount : ";
    std::cin>> Withdraw;
    if (Withdraw < balance ) {
        balance -= Withdraw;
    } else {
        cout<<"Thats not a valid amount \n";
    }

    return balance;
};

double DepositBalance(double balance){

    double deposit;
    cout<<"\nEnter Your Depositing Amount :\n";
    std::cin>> deposit;

    if (deposit > 0) {
        balance += deposit;
    } else {
        cout<<"Thats not a valid amBount \n";
    }

    return balance;
};