#include <iostream>
#include <memory> // Required for std::unique_ptr
#include <string>

using namespace std;

class Car {
private:
    int speed;
    

public:
    string brand;
    double angle;

    // Constructor
   // Car()
   // {
//
 //   }

    //Another Constructor
    Car(string b, int s, double angle) : brand(b), speed(s), angle(angle) {}

    Car(string b) : brand(b)
    {
        cout <<"Just created a car. set brand to " << b << "\n";
        speed = 0;
    }
    // Methods
    void honk() const {
        std::cout << brand << " says Beep!\n";
    }

    void accelerate(int increment) {
        speed += increment;
        std::cout << brand << " accelerated to " << speed << " mph.\n";
    }
};

// Function that instantiates and uses Car objects
void testDrive() {
    // 1. Stack allocation (automatic cleanup when function ends)
    int someNumber = 5;
    //Car myCar();
    Car myCar("Toyota");
    myCar.honk();           // Dot operator (.) for direct objects
    myCar.accelerate(15);
    myCar.accelerate(65);

    Car anotherCar("Honda", 10, 180.003);
    anotherCar.angle = 0.52;
    anotherCar.accelerate(40);

    //give toyota more gas
    myCar.accelerate(5);

    std::cout << "---\n";

    // 2. Heap allocation using a smart pointer (recommended for dynamic objects)
    //auto rentalCar = std::make_unique<Car>("Ford", 50);
    //rentalCar->honk();      // Arrow operator (->) for pointers
    //rentalCar->accelerate(25);
}

int main() {
    testDrive();
    return 0;
}
