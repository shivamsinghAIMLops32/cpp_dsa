#include <iostream>

int main() {
  int a;
  std::cin >> a;

  for (int i = 1; i <= a; i++) {
    for (int j = 1; j <= a - i + 1; j++) {
      std::cout << "* ";
    }

    if (i == 1) {
      for (int j = 1; j <= a - 1; j++) {
        std::cout << "* ";
      }

    } else {
      for (int j = 1; j <= (2 * (i - 1)) - 1; j++) {
        std::cout << "  ";
      }

      for (int j = 1; j <= a - i + 1; j++) {
        std::cout << "* ";
      }
    }
    std::cout << "\n";
  }
  return 0;
}
