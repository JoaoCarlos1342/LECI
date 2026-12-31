//
// Algoritmos e Estruturas de Dados - 2026/2027
//
// J. Madeira - May 2022 (updated in Dec 2026)
//

#include <iostream>
#include <vector>

#include "Circle.h"
#include "Figure.h"
#include "Rectangle.h"
#include "Square.h"

int main(void) {
  Square square_1;
  std::cout << square_1;
  std::cout << std::endl;

  Rectangle rect_1;
  std::cout << rect_1;
  std::cout << std::endl;

  Circle circle_1;
  std::cout << circle_1;
  std::cout << std::endl;

  Circle circle_2(0.0, 0.0, "yellow", 2.0);
  std::cout << circle_2;
  std::cout << std::endl;

  std::cout << "The yellow circle intersects the black circle?" << std::endl;
  std::cout << std::boolalpha << circle_1.Intersects(circle_2) << std::endl;
  std::cout << std::endl;

  Circle circle_3(1.0, 0.0, "red", 1.0);
  std::cout << circle_3;
  std::cout << std::endl;

  std::cout << "The red circle intersects the black circle?" << std::endl;
  std::cout << std::boolalpha << circle_1.Intersects(circle_3) << std::endl;

  std::vector<Figure*> figures;
  figures.push_back(&square_1);
  figures.push_back(&rect_1);
  figures.push_back(&circle_1);
  figures.push_back(&circle_2);
  figures.push_back(&circle_3);

  std::cout << std::endl;
  for (auto ptr : figures) {
    std::cout << ptr->GetClassName() << " - Area = " << ptr->Area()
              << " - Perimeter = " << ptr->Perimeter() << std::endl;
  }

  // - Dynamic allocation on the heap (requires virtual destructor and delete) -

  std::vector<Figure*> dynamic_figures;
  dynamic_figures.push_back(new Circle(3.0, 4.0, "green", 5.0));
  dynamic_figures.push_back(new Rectangle(-1.0, 2.0, "orange", 3.0, 6.0));
  dynamic_figures.push_back(new Square(0.0, -2.0, "purple", 4.0));

  double total_area = 0.0;
  std::cout << "\nDynamic figures:" << std::endl;
  for (const Figure* ptr : dynamic_figures) {
    std::cout << ptr->GetClassName() << " (" << ptr->GetColor() << ")"
              << " - Area = " << ptr->Area()
              << " - Perimeter = " << ptr->Perimeter() << std::endl;
    total_area += ptr->Area();
  }
  std::cout << "Total area of dynamic figures = " << total_area << std::endl;

  // Release dynamically allocated memory (invokes virtual ~Figure())
  for (Figure* ptr : dynamic_figures) {
    delete ptr;
  }
  dynamic_figures.clear();

  return 0;
}