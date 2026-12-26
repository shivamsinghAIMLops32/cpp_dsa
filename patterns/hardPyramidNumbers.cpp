#include <iostream>
// * * * 1            for n = 4
// * * 1 2 1
// * 1 2 3 2 1
// 1 2 3 4 3 2 1
int main() {
  int a;
  std::cin >> a;

  for (int i = 1; i <= a; i++) {
    for (int j = 1; j <= a - i; j++) {
      std::cout << "* ";
    }

    for (int j = 1; j <= i; j++) {
      std::cout << j << " ";
    }

    for (int j = i - 1; j >= 1; j--) {
      std::cout << j << " ";
    }
    std::cout << "\n";
  }
  return 0;
}
