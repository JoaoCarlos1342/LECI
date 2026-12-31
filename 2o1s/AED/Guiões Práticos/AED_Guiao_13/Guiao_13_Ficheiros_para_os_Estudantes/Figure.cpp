//
// Algoritmos e Estruturas de Dados - 2026/2027
//
// J. Madeira - May 2022 (updated in Dec 2026)
//

#include "Figure.h"

Figure::Figure(void) : center_(0.0, 0.0), color_("black") {}

Figure::Figure(const Point& center, const std::string& color)
    : center_(center), color_(color) {}

Figure::Figure(double x, double y, const std::string& color)
    : center_(x, y), color_(color) {}

Point Figure::GetCenter(void) const { return center_; }
void Figure::SetCenter(const Point& center) { center_ = center; }

std::string Figure::GetColor(void) const { return color_; }
void Figure::SetColor(const std::string& color) { color_ = color; }
