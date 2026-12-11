#include <iostream>
int main() {
  int cnt = 0;
  for (double x = 1; x < 114; ++x) {
    for (double y = 1; y < 514; ++y) {
      double res = x * x / 12996 + y * y / 264196;
      if (res < 1) {
        cnt++;
      }
    }
  }
  std::cout << 4 * cnt + 113 * 2 + 1 + 513 * 2  << '\n';
  return 0;
}