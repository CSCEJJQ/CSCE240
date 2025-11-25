// Copyright 2025 JQiu
#ifndef HEIGHT_H
#define HEIGHT_H

#include <string>
#include <iostream>

class Height {
 public:
  explicit Height(double value = 0, std::string units = "feet");

  bool SetValue(double value);
  double GetValue() const;

  bool SetUnits(std::string units);
  std::string GetUnits() const;

  void ConvertUnits(std::string new_units);

  friend std::ostream& operator<<(std::ostream& out, const Height& h);

 private:
  double value_;
  std::string units_;
};
#endif
