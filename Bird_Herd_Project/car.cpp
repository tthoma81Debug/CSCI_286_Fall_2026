#include <iostream>
#include <memory> // Required for std::unique_ptr
#include <string>

class Car {
private:
    int speed;

public:
    std::string brand;

    // Constructor
    Car(std::string b, int s) : brand(b), speed(s) {}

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
    Car myCar("Toyota", 60);
    myCar.honk();           // Dot operator (.) for direct objects
    myCar.accelerate(15);

    std::cout << "---\n";

    // 2. Heap allocation using a smart pointer (recommended for dynamic objects)
    auto rentalCar = std::make_unique<Car>("Ford", 50);
    rentalCar->honk();      // Arrow operator (->) for pointers
    rentalCar->accelerate(25);
}

int main() {
    testDrive();
    return 0;
}
