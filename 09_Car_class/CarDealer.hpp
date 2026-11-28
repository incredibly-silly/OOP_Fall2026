#ifndef CARDEALER_HPP
#define CARDEALER_HPP

#include "Car.hpp"
#include <vector>

class CarDealer{
    public:
        void addCar(const Car& car);
    private:
        std::vector<Car> inventory;
}

#endif