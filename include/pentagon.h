#pragma once

#include "figure.h"

class Pentagon final : public Figure {
public:
  Pentagon();
  Pentagon(Point vertices[5]);
  Point getGeomitricCenter() const override;
  void print(std::ostream &os) const override;
  void read(std::istream &is) override;
  Figure *clone() const override;
  Pentagon &operator=(Pentagon &r_fig);
  Pentagon &operator=(Pentagon &&r_fig);
  bool operator==(const Pentagon &r_fig) const;
  operator double() const override;
  ~Pentagon();
  static constexpr int VERTICIES_COUNT = 5;

private:
  Point vertex[VERTICIES_COUNT];
};