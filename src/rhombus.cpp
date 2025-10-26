#include "rhombus.h"

#include <cmath>
#include <format>
#include <iostream>

Rhombus::Rhombus() {
  for (int i = 0; i < VERTICIES_COUNT; ++i) {
    vertex[i] = {0.0, 0.0};
  }
}

Rhombus::Rhombus(Point vertices[VERTICIES_COUNT]) {
  for (int i = 0; i < VERTICIES_COUNT; ++i) {
    vertex[i] = vertices[i];
  }
}

Figure *Rhombus::clone() const {
  Rhombus *copy = new Rhombus();
  for (int i = 0; i < VERTICIES_COUNT; ++i) {
    copy->vertex[i] = this->vertex[i];
  }
  return copy;
}

void Rhombus::print(std::ostream &os) const {
  os << "Ромб:" << std::endl;
  for (int i = 0; i < VERTICIES_COUNT; ++i) {
    os << std::format("Вершина {}: ({}, {})", i + 1, vertex[i].x, vertex[i].y);
  }
}

void Rhombus::read(std::istream &is) {
  for (int i = 0; i < VERTICIES_COUNT; ++i) {
    std::cout << "Введите координаты x и y ромба через пробел: " << std::endl;
    is >> vertex[i].x >> vertex[i].y;
  }
}

Rhombus &Rhombus::operator=(const Rhombus &r_fig) {
  if (this != &r_fig) {
    for (size_t i = 0; i < VERTICIES_COUNT; ++i) {
      vertex[i] = r_fig.vertex[i];
    }
  }
  return *this;
}

Rhombus &Rhombus::operator=(Rhombus &&r_fig) {
  if (this != &r_fig) {
    for (size_t i = 0; i < VERTICIES_COUNT; ++i) {
      vertex[i] = std::move(r_fig.vertex[i]);
    }
  }
  return *this;
}

bool Rhombus::operator==(const Rhombus &r_fig) const {
  for (size_t i = 0; i < VERTICIES_COUNT; ++i) {
    if ((vertex[i].x != r_fig.vertex[i].x) ||
        (vertex[i].y != r_fig.vertex[i].y)) {
      return false;
    }
  }
  return true;
}

Rhombus::operator double() const {
  double diag1 = std::sqrt(std::pow(vertex[0].x - vertex[2].x, 2) +
                           std::pow(vertex[0].y - vertex[2].y, 2));
  double diag2 = std::sqrt(std::pow(vertex[1].x - vertex[3].x, 2) +
                           std::pow(vertex[1].y - vertex[3].y, 2));
  return (diag1 * diag2) / 2;
}

Point Rhombus::getGeomitricCenter() const {
  return {.x = (vertex[0].x + vertex[2].x) / 2,
          .y = (vertex[0].y + vertex[2].y) / 2};
}

Rhombus::~Rhombus() {}