#include "pentagon.h"

#include <iostream>
#include <cmath>


Pentagon::Pentagon() {
    for (int i = 0; i < 5; ++i) {
        vertex[i] = {0.0, 0.0};
    }
}

Pentagon::Pentagon(Point vertices[5]) {
    for (int i = 0; i < 5; ++i) {
        vertex[i] = vertices[i];
    }
}

void Pentagon::print(std::ostream & os) const  {
    os << "Пятиугольник:" <<std::endl;
    for (int i = 0; i < 5; ++i) {
        os <<  "Вершина " << i + 1 <<": (" << vertex[i].x << ", " << vertex[i].y << ")";
    }
}

void Pentagon::read(std::istream & is) {
    for (int i = 0; i < 5; ++i) {
        std::cout<< "Введите координаты x и y пятиугольника через пробел: ";
        is >> vertex[i].x >> vertex[i].y;
    }
}

Pentagon& Pentagon::operator=(Pentagon& r_fig) {
    if (this != &r_fig) {
        for (size_t i = 0; i < 5; ++i) {
            vertex[i] = r_fig.vertex[i];
        }
    }
    return *this;
}

Pentagon& Pentagon::operator=(Pentagon&& r_fig) {
    if (this != &r_fig) {
        for (size_t i = 0; i < 5; ++i) {
            vertex[i] = std::move(r_fig.vertex[i]);
        }
    }
    return *this;
}


bool Pentagon::operator==(const Pentagon & r_fig) const{
    for (size_t i = 0; i < 5; ++i) {
        if ((vertex[i].x != r_fig.vertex[i].x) || (vertex[i].y != r_fig.vertex[i].y)){
            return false;
        }
    }
    return true;
}

Pentagon::operator double() const {
    double a = std::sqrt(std::pow(vertex[1].x - vertex[0].x, 2) + std::pow(vertex[1].y - vertex[0].y, 2));
    return (std::pow(a, 2)/4.0) * std::sqrt(25 + 10 * std::sqrt(5)) ;
}

Point Pentagon::getGeomitricCenter() const {
    Point res;
    res.x = (vertex[0].x + vertex[1].x + vertex[2].x + vertex[3].x + vertex[4].x) / 5;
    res.y = (vertex[0].y + vertex[1].y + vertex[2].y + vertex[3].y + vertex[4].y) / 5;
    return res;
}

Pentagon::~Pentagon() {
}