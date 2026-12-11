#include <iostream>
#include <vector>
using ll = long long;
int main() {
  ll max = 0;
  ll res = 0;
  int n, e;
  std::cin >> n;
  std::vector<int> energy;
  for (int i = 0; i < n; ++i) {
    if (std::cin >> e)
      energy.emplace_back(e);
  }
  for (int i = 0; i < n; ++i) {
    res = 0;
    for (int j = i; j < n; ++j) {
      res += energy[j];
      max = (max > res) ? max : res;
    }
  }

  std::cout << (max > 0 ? max : 0) << '\n';
  return 0;
}