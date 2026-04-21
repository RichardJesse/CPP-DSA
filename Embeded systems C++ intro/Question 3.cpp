#include <iostream>



double calculateArea(double side) {
    return side * side;
}


double calculatePerimeter(double side) {
    return 4 * side;
}


void displayResults(double side, double area, double perimeter) {
    std::cout << "\n===== Square Calculator =====" << std::endl;
    std::cout << "Side Length : " << side << std::endl;
    std::cout << "Area        : " << area << std::endl;
    std::cout << "Perimeter   : " << perimeter << std::endl;
    std::cout << "=============================" << std::endl;
}

//int main() {
//
//    double side;
//
//    std::cout << "Enter the side length of the square: ";
//    std::cin >> side;
// 
//    if (side <= 0) {
//        std::cout << "Error: Side length must be a positive number." << std::endl;
//        return 1;
//    }
//  
//    double area = calculateArea(side);
//    double perimeter = calculatePerimeter(side);
// 
//    displayResults(side, area, perimeter);
//
//    return 0;
//}