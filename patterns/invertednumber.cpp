#include <iostream>

int main() {
  std::cout << "enter value of n\n";
  int a;
  std::cin >> a;

  for (int i = 1; i <= a; i++) {
    int temp = 1;
    for (int j = 1; j <= a; j++) {
      if (i + j > a) {
        std::cout << temp;
        temp++;
      } else {
        std::cout << " ";
      }
    }
    std::cout << "\n";
  }
  return 0;
}
