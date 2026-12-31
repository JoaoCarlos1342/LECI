//
// Algoritmos e Estruturas de Dados - 2026/2027
//
// J. Madeira - April/May 2022 (updated in Dec 2026)
//

#ifndef SQUARE_H_
#define SQUARE_H_

#include <iostream>
#include <string>

#include "Point.h"
#include "Rectangle.h"

class Square : public Rectangle {
 public:
  Square(void);
  Square(Point center, const std::string& color, double length);
  Square(double x, double y, const std::string& color, double length);

  double GetEdgeLength(void) const;
  void SetEdgeLength(double length);

  std::string GetClassName(void) const override;

  friend std::ostream& operator<<(std::ostream& os, const Square& obj);
  friend std::istream& operator>>(std::istream& is, Square& obj);
};

#endif  // SQUARE_H_
