#include <cctype>
#include <iostream>
#include <string>
int main() {
  std::string s;
  std::string s_ = {};
  std::getline(std::cin, s);
  for (char c : s) {
    if (std::isupper(static_cast<unsigned char>(c))) {
      s_.push_back(c - 'A' + 'a');
    } else if (std::islower(static_cast<unsigned char>(c))) {
      s_.push_back(c - 'a' + 'A');
    } else {
      s_.push_back(c);
    }
  }
  std::cout << s_ << '\n';
  return 0;
}