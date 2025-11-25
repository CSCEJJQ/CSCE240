// Copyright 2025 JQiu
#include "height.h"
#include <string>

Height::Height(double value, std::string units) {
  value_ = 0;
  units_ = "feet";
  SetValue(value);
  SetUnits(units);
}
bool Height::SetValue(double value) {
  if (value >= 0) {
    value_ = value;
    return true;
  }
  return false;
}
double Height::GetValue() const {
  return value_;
}
bool Height::SetUnits(std::string units) {
  if (units == "inches" || units == "feet" ||
      units == "centimeters" || units == "meters") {
    units_ = units;
    return true;
  }
  return false;
}
std::string Height::GetUnits() const {
  return units_;
}
void Height::ConvertUnits(std::string new_units) {
  if (new_units != "inches" && new_units != "feet" &&
      new_units != "centimeters" && new_units != "meters") {
    return;
  }

  double inches = 0;

  if (units_ == "inches") {
    inches = value_;
  } else if (units_ == "feet") {
    inches = value_ * 12;
  } else if (units_ == "centimeters") {
    inches = value_ / 2.54;
  } else if (units_ == "meters") {
    inches = value_ * 100 / 2.54;
  }

  if (new_units == "inches") {
    value_ = inches;
  } else if (new_units == "feet") {
    value_ = inches / 12;
  } else if (new_units == "centimeters") {
    value_ = inches * 2.54;
  } else if (new_units == "meters") {
    value_ = inches * 2.54 / 100;
  }

  units_ = new_units;
}

std::ostream& operator<<(std::ostream& out, const Height& h) {
  out << h.value_ << " " << h.units_;
  return out;
}
