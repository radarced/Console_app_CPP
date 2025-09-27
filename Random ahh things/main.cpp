#include <iostream>

int main(){

    int foo[64];
    std::cout<<foo<<"\n";
    
    std::cout<<foo[1]<<"\n";
    foo[65] = 23;
    std::cout<<foo[65];
    
}