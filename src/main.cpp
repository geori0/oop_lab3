#include "array.h"
#include "pentagon.h"
#include "hexagon.h"
#include "rhombus.h"
#include <iostream>

int main() {
    Array figures;

    Rhombus* rhomb = new Rhombus();
    std::cin >> *rhomb;
    figures.PushItem(rhomb);

    Pentagon* pent = new Pentagon();
    std::cin >> *pent;
    figures.PushItem(pent);

    Hexagon* hex = new Hexagon();
    std::cin >> *hex;
    figures.PushItem(hex);

    std::cout << "Все фигуры:" << std::endl;
    figures.PrintFigures();

    std::cout << "Общая площадь: " << figures.TotalArea() << std::endl;

    figures.DeleteFigure(0);

    std::cout << "После удаления:" << std::endl;
    figures.PrintFigures();

    return 0;
}