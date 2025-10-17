#pragma once

#include "figure.h"

#include <cstddef>
#include <initializer_list>
#include <string>

class Array {
public:
  Array();
  Array(const Array &other);
  Array(Array &&other) noexcept;
  ~Array() noexcept;

  void Resize(size_t new_size);
  Figure * getItem(size_t i) const;
  void PushItem(Figure * t);
  void PopItem();
  size_t getSize() const;
  double TotalArea();
  void PrintFigures();
  void DeleteFigure(size_t i);

private:
  size_t size_array;
  Figure **data_array;
  size_t capacity;
};