//
// Algoritmos e Estruturas de Dados - 2026/2027
//
// J. Madeira - April/May 2022 (updated in Dec 2026)
//

#ifndef RECTANGLE_H_
#define RECTANGLE_H_

#include <iostream>
#include <string>

#include "Figure.h"
#include "Point.h"

class Rectangle : public Figure {
 public:
  Rectangle(void);
  Rectangle(Point center, const std::string& color, double width,
            double height);
  Rectangle(double x, double y, const std::string& color, double width,
            double height);

  double GetHeight(void) const;
  void SetHeight(double height);
  double GetWidth(void) const;
  void SetWidth(double width);

  std::string GetClassName(void) const override;
  double Area(void) const override;
  double Perimeter(void) const override;

  friend std::ostream& operator<<(std::ostream& os, const Rectangle& obj);
  friend std::istream& operator>>(std::istream& is, Rectangle& obj);

 private:
  double width_;
  double height_;
};

#endif  // RECTANGLE_H_
