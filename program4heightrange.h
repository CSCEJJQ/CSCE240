// Copyright 2025 JQiu
#ifndef HEIGHTRANGE_H
#define HEIGHTRANGE_H

#include "height.h"

class HeightRange {
 public:
  HeightRange();
  HeightRange(const Height& h1, const Height& h2);

  void SetShortest(const Height& h);
  Height GetShortest() const;

  void SetTallest(const Height& h);
  Height GetTallest() const;

  bool InRange(const Height& h, bool include_endpoints = true) const;

  Height Width() const;

 private:
  Height shortest_;
  Height tallest_;
};
#endif
