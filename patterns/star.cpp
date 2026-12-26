#include <iostream>

int main() {
  int a;
  std::cout << "enter value of a\n";
  std::cin >> a;

  for (int i = 1; i <= a; i++) {
    for (int j = 1; j <= a; j++) {
      if (i == j || i + j == a + 1) {
        std::cout << "* ";
      } else {
        std::cout << " " << " ";
      }
    }
    std::cout << "\n";
  }
  return 0;
}
