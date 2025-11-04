#include "ExtendedArray.h"
#include <iostream>

int main() {
    ExtendedArray arr({10, 5, 7, 3, 12, 9});
    
    arr.print();

    std::cout << "srednee znachenie: " << arr.mean() << std::endl;
    std::cout << "mediana znachenie: " << arr.median() << std::endl;
    std::cout << "naimin znachenie: " << arr.minValue() << std::endl;
    std::cout << "naimax znachenie: " << arr.maxValue() << std::endl;

    return 0;
}