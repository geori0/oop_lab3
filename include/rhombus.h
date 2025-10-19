#pragma once

#include "figure.h"

class Rhombus final : public Figure {
public:
  Rhombus();
  Rhombus(Point vertices[4]);
  Point getGeomitricCenter() const override;
  void print(std::ostream &os) const override;
  void read(std::istream &is) override;
  Figure *clone() const override;
  Rhombus &operator=(const Rhombus &r_fig);
  Rhombus &operator=(Rhombus &&r_fig);
  bool operator==(const Rhombus &r_fig) const;
  operator double() const override;
  ~Rhombus();
  static constexpr int VERTICIES_COUNT = 4;

private:
  Point vertex[VERTICIES_COUNT];
};