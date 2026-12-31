//
// Algoritmos e Estruturas de Dados - 2026/2027
//
// J. Madeira - May 2022
//

#include <iostream>

#include "Point.h"
#include "Square.h"

int main(void) {
  Square s1;
  std::cout << s1 << std::endl;

  Square s2(0.0, 0.0, "yellow", 2);
  std::cout << s2 << std::endl;

  Square s3(1.0, 0.0, "red", 10);
  std::cout << s3 << std::endl;

  Point p1(2, 2);
  Square s4(p1, "blue", 4), s5;
  std::cout << "Insert Square Info:" << std::endl;
  std::cin >> s5;
  std::cout << std::endl;

  std::cout << "s4: " << s4 << std::endl << "s5: " << s5 << std::endl;
  std::cout << "Area: s4 = " << s4.Area() << "; s5 = " << s5.Area()
            << std::endl;
  std::cout << "Perimeter: s4 = " << s4.Perimeter()
            << "; s5 = " << s5.Perimeter() << std::endl;
  std::cout << std::endl;

  Square s6(s2);
  Square s7 = s6;
  std::cout << "s6: " << s6 << std::endl << "s7: " << s7 << std::endl;

  return 0;
}