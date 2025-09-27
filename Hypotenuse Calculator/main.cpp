#include <iostream> // i/o library
#include <cmath>

using std::cout;

int main() {

    double base;
    double perpendicular;
    double Hypotenuse;

    cout<<"Enter your Base : ";
    std::cin>>base;

    cout<<"Enter your perpendicular : ";
    std::cin>>perpendicular;

    Hypotenuse = sqrt(pow(perpendicular,2) + pow(base,2));

    cout << " The Hypotenuse is "<< Hypotenuse ;

    return 0;
}