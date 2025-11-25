// Copyright 2025 JQiu
#include "heightrange.h"

HeightRange::HeightRange() {
  shortest_ = Height(0, "feet");
  tallest_ = Height(0, "feet");
}
HeightRange::HeightRange(const Height& h1, const Height& h2) {
  Height h2_copy = h2;
  h2_copy.ConvertUnits(h1.GetUnits());
  if (h1.GetValue() <= h2_copy.GetValue()) {
    shortest_ = h1;
    tallest_ = h2;
  } else {
    shortest_ = h2;
    tallest_ = h1;
  }
}
void HeightRange::SetShortest(const Height& h) {
  Height h_copy = h;
  h_copy.ConvertUnits(tallest_.GetUnits());
  if (h_copy.GetValue() <= tallest_.GetValue()) {
    shortest_ = h;
  }
}
Height HeightRange::GetShortest() const {
  return shortest_;
}
void HeightRange::SetTallest(const Height& h) {
  Height h_copy = h;
  h_copy.ConvertUnits(shortest_.GetUnits());

  if (h_copy.GetValue() >= shortest_.GetValue()) {
    tallest_ = h;
  }
}
Height HeightRange::GetTallest() const {
  return tallest_;
}
bool HeightRange::InRange(const Height& h, bool include_endpoints) const {
  Height h_copy = h;
  h_copy.ConvertUnits(shortest_.GetUnits());

  Height tallest_copy = tallest_;
  tallest_copy.ConvertUnits(shortest_.GetUnits());

  double h_val = h_copy.GetValue();
  double min_val = shortest_.GetValue();
  double max_val = tallest_copy.GetValue();

  if (include_endpoints) {
    return h_val >= min_val && h_val <= max_val;
  } else {
    return h_val > min_val && h_val < max_val;
  }
}

Height HeightRange::Width() const {
  Height shortest_copy = shortest_;
  shortest_copy.ConvertUnits(tallest_.GetUnits());

  double difference = tallest_.GetValue() - shortest_copy.GetValue();

  return Height(difference, tallest_.GetUnits());
}
