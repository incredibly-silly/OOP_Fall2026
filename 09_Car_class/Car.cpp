#include <iostream>
#include <string>

#include "Car.hpp"

//Name of the class::name of the namespace
Car::Car() {
    make = "-";
    model = "-";
    year = 1900;
    mpg = 0.0;
}

void Car::printInfo() const {
    std::cout << "Make\t\t" << make << std::endl;
    std::cout << "Model\t\t" << model << std::endl;
    std::cout << "Year\t\t" << year << std::endl;
    std::cout << "MPG\t\t: " << make << std::endl;
}

int main(void){
    //Create a Car object
    Car my_car;

    my_car.printInfo();
    return 0;
}

void setMake(const std::string mk){
    make = mk;
}
void setModel(const std::string md){
    model = md;
}
void setYear(const int y){
    year = (y>1900 && y<2027)? y : 1900;
}
void setMPG(const double new_mpg){
    mpg =(new_mpg>0)? new_mpg:0;
}