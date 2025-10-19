#include <gtest/gtest.h>
#include <cmath>
#include <stdexcept>

#include "array.h"
#include "hexagon.h"
#include "pentagon.h"
#include "rhombus.h"

TEST(RhombusTest, CenterAndAreaCalculation) {
  Point vertices[4] = {{2, 0}, {0, 2}, {-2, 0}, {0, -2}};
  Rhombus r(vertices);

  Point center = r.getGeomitricCenter();
  ASSERT_DOUBLE_EQ(center.x, 0.0);
  ASSERT_DOUBLE_EQ(center.y, 0.0);

  ASSERT_DOUBLE_EQ(static_cast<double>(r), 8.0);
}

TEST(RhombusTest, EqualityOperator) {
  Point v1[4] = {{2, 0}, {0, 2}, {-2, 0}, {0, -2}};
  Point v2[4] = {{2, 0}, {0, 2}, {-2, 0}, {0, -2}};
  Point v3[4] = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
  Rhombus r1(v1);
  Rhombus r2(v2);
  Rhombus r3(v3);

  ASSERT_TRUE(r1 == r2);
  ASSERT_FALSE(r1 == r3);
}

TEST(PentagonTest, CenterAndAreaCalculation) {
  Point vertices[5] = {{0, 1.376},
                       {1.309, 0.425},
                       {0.809, -1.113},
                       {-0.809, -1.113},
                       {-1.309, 0.425}};
  Pentagon p(vertices);

  Point center = p.getGeomitricCenter();
  ASSERT_NEAR(center.x, 0.0, 1e-3);
  ASSERT_NEAR(center.y, 0.0, 1e-3);

  double actual_side = std::sqrt(std::pow(vertices[1].x - vertices[0].x, 2) +
                                 std::pow(vertices[1].y - vertices[0].y, 2));
  double expected_area =
      (std::pow(actual_side, 2) / 4.0) * std::sqrt(25 + 10 * std::sqrt(5));

  ASSERT_NEAR(static_cast<double>(p), expected_area, 1e-3);
}

TEST(HexagonTest, CenterAndAreaCalculation) {
  Point vertices[6] = {{1, 0},  {0.5, 0.866},   {-0.5, 0.866},
                       {-1, 0}, {-0.5, -0.866}, {0.5, -0.866}};
  Hexagon h(vertices);

  Point center = h.getGeomitricCenter();
  ASSERT_NEAR(center.x, 0.0, 1e-3);
  ASSERT_NEAR(center.y, 0.0, 1e-3);

  double expected_area = (3 * std::sqrt(3)) / 2.0;
  ASSERT_NEAR(static_cast<double>(h), expected_area, 1e-3);
}

TEST(ArrayTest, AllOperations) {
  Array arr;
  ASSERT_EQ(arr.getSize(), 0);

  Point r_verts[4] = {{0, 1}, {-1, 0}, {0, -1}, {1, 0}};
  Point h_verts[6] = {{1, 0},  {0.5, 0.866},   {-0.5, 0.866},
                      {-1, 0}, {-0.5, -0.866}, {0.5, -0.866}};

  arr.PushItem(new Rhombus(r_verts));
  arr.PushItem(new Hexagon(h_verts));

  ASSERT_EQ(arr.getSize(), 2);

  double expected_total_area = 2.0 + (3 * std::sqrt(3)) / 2.0;
  ASSERT_NEAR(arr.TotalArea(), expected_total_area, 1e-3);

  arr.PopItem();
  ASSERT_EQ(arr.getSize(), 1);
  ASSERT_NEAR(arr.TotalArea(), 2.0, 1e-3);

  arr.PushItem(new Hexagon(h_verts));
  ASSERT_EQ(arr.getSize(), 2);

  arr.DeleteFigure(0);
  ASSERT_EQ(arr.getSize(), 1);

  double hexagon_area = (3 * std::sqrt(3)) / 2.0;
  ASSERT_NEAR(arr.TotalArea(), hexagon_area, 1e-3);

  ASSERT_THROW(arr.DeleteFigure(10), std::out_of_range);
  ASSERT_THROW(arr.getItem(10), std::out_of_range);
}