#include "array.h"

#include <iostream>

#include "figure.h"

Array::Array() : size_array(0), capacity(1) {
  data_array = new Figure *[capacity];
}

Array::Array(const Array &other)
    : size_array(other.size_array), capacity(other.capacity) {
  data_array = new Figure *[size_array];
  for (size_t i = 0; i < size_array; ++i) {
    data_array[i] = other.data_array[i]->clone();
  }
}

Array::Array(Array &&other) noexcept
    : size_array(other.size_array), data_array(other.data_array),
      capacity(other.capacity) {
  other.size_array = 0;
  other.data_array = nullptr;
  other.capacity = 0;
}

size_t Array::getSize() const { return size_array; }

void Array::Resize(size_t new_size) {
  capacity = new_size;
  Figure **new_data = new Figure *[capacity];
  for (size_t i = 0; i < size_array; ++i) {
    new_data[i] = data_array[i];
  }
  delete[] data_array;
  data_array = new_data;
}

Figure *Array::operator[](size_t i) {
  if (i >= size_array) {
    throw std::out_of_range("Ошибка index out of range");
  }
  return data_array[i];
}

const Figure *Array::operator[](size_t i) const {
  if (i >= size_array) {
    throw std::out_of_range("Ошибка index out of range");
  }
  return data_array[i];
}

void Array::PushItem(Figure *t) {
  if (capacity == size_array) {
    Resize(capacity * 2);
  }
  data_array[size_array++] = t;
}

void Array::PopItem() {
  if (!(size_array)) {
    throw std::out_of_range(" Ошибка Cannot pop from empty array");
  }
  --size_array;
}

void Array::PrintFigures() {
  for (size_t i = 0; i < size_array; ++i) {
    std::cout << *data_array[i] << std::endl;
    std::cout << "Центр: (" << data_array[i]->getGeomitricCenter().x << ", "
              << data_array[i]->getGeomitricCenter().y << ")" << std::endl;
    std::cout << "Площадь: " << double(*data_array[i]) << std::endl;
  }
}

double Array::TotalArea() {
  double res = 0.0;
  for (size_t i = 0; i < size_array; ++i) {
    res += double(*data_array[i]);
  }
  return res;
}

void Array::DeleteFigure(size_t idx) {
  if (idx >= size_array) {
    throw std::out_of_range("Ошибка index out range");
  }
  delete data_array[idx];
  for (size_t i = idx; i < size_array - 1; ++i) {
    data_array[i] = data_array[i + 1];
  }
  --size_array;
}

Array::~Array() noexcept {
  for (size_t i = 0; i < size_array; ++i) {
    delete data_array[i];
  }
  size_array = 0;
  capacity = 0;
  delete[] data_array;
  data_array = nullptr;
}