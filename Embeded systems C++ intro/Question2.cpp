#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
#include <string>
#include <sstream>

bool getInput(double& radius, std::string& unit) {
    std::string line;

    std::cout << "Enter the radius of the sphere (e.g., 5 cm or just 5): ";
    std::getline(std::cin, line);

    std::istringstream iss(line);
    iss >> radius;

    if (iss.fail()) {
        std::cout << "Invalid input. Please enter a number." << std::endl;
        return false;
    }

    iss >> unit;  

    if (unit.empty()) {
        std::cout << "No unit provided. Which unit would you like to use?" << std::endl;
        std::cout << "Enter cm (centimeters), m (meters), or km (kilometers): ";
        std::getline(std::cin, unit);
    }

    return true;
}

void calculateAndDisplayVolume(double radius, const std::string& unit) {
    double volume = (4.0 / 3.0) * M_PI * std::pow(radius, 3);

    if (unit == "cm") {
        std::cout << "The volume of the sphere is: " << volume << " cm^3" << std::endl;
    }
    else if (unit == "m") {
        std::cout << "The volume of the sphere is: " << volume << " m^3" << std::endl;
    }
    else if (unit == "km") {
        std::cout << "The volume of the sphere is: " << volume << " km^3" << std::endl;
    }
    else {
        std::cout << "Invalid unit '" << unit << "'. Please enter cm, m, or km." << std::endl;
    }
}

