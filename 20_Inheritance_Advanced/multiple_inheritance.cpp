#include <iostream>

class Vehicle {
    public:
        int vehicle_id = 1000;
        
        Vehicle() {
            std::cout << "Vehicle constructor\n";
        }
};

class Car : virtual public Vehicle {
    public:
        int wheels = 4;
        
        Car() {
            std::cout << "Car constructor\n";
        }
        void drive() const {
            std::cout << "Driving!\n";
        }
};

class Aircraft : virtual public Vehicle {
    public:
        int wings = 2;
        
        Aircraft() {
            std::cout << "Aircraft constructor\n";
        }
        void fly() const {
            std::cout << "Flying!\n";
        }
};

class FlyingCar : public Car, public Aircraft {
    
};

int main(void) {
    FlyingCar tesla_Roadster;
    tesla_Roadster.drive();
    tesla_Roadster.fly();
    
    std::cout << tesla_Roadster.vehicle_id/10 << tesla_Roadster.wheels << tesla_Roadster.wings;
    
    return 0;
}