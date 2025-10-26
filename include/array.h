#pragma once

#include "figure.h"

class Array {
public:
  Array();
  Array(const Array &other);
  Array(Array &&other) noexcept;
  ~Array() noexcept;

  void Resize(size_t new_size);
  Figure *operator[](size_t i);
  const Figure *operator[](size_t i) const;
  void PushItem(Figure *t);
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