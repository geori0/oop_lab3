#include "hexagon.h"

#include <cmath>
#include <iostream>

Hexagon::Hexagon() {
    for (int i = 0; i < 6; ++i) {
        vertex[i] = {0.0, 0.0};
    }
}

Hexagon::Hexagon(Point vertices[6]) {
    for (int i = 0; i < 6; ++i) {
        vertex[i] = vertices[i];
    }
}

void Hexagon::print(std::ostream & os) const  {
    os << "Шестиугольник:" <<std::endl;
    for (int i = 0; i < 6; ++i) {
        os <<  "Вершина " << i + 1 <<": (" << vertex[i].x << ", " << vertex[i].y << ")";
    }
}

void Hexagon::read(std::istream & is) {
    for (int i = 0; i < 6; ++i) {
        std::cout<< "Введите координаты x и y шестиугольника через пробел: ";
        is >> vertex[i].x >> vertex[i].y;
    }
}

Hexagon& Hexagon::operator=(Hexagon& r_fig) {
    if (this != &r_fig) {
        for (size_t i = 0; i < 6; ++i) {
            vertex[i] = r_fig.vertex[i];
        }
    }
    return *this;
}

Hexagon& Hexagon::operator=(Hexagon&& r_fig) {
    if (this != &r_fig) {
        for (size_t i = 0; i < 6; ++i) {
            vertex[i] = std::move(r_fig.vertex[i]);
        }
    }
    return *this;
}


bool Hexagon::operator==(const Hexagon & r_fig) const{
    for (size_t i = 0; i < 6; ++i) {
        if ((vertex[i].x != r_fig.vertex[i].x) || (vertex[i].y != r_fig.vertex[i].y)){
            return false;
        }
    }
    return true;
}

Hexagon::operator double() const {
    double a = std::sqrt(std::pow(vertex[0].x - vertex[1].x, 2) + std::pow(vertex[0].y - vertex[1].y, 2));
    return (pow(a, 2) * 3 * std::sqrt(3)) / 2;
}

Point Hexagon::getGeomitricCenter() const {
    Point res;
    res.x = (vertex[0].x + vertex[3].x) / 2;
    res.y = (vertex[0].y + vertex[3].y) / 2;
    return res;
}

Hexagon::~Hexagon() {
}