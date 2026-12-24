// #import std; should be -
#include <iostream>
#include <string>

int main() {
  // STRING s = "Goodbye, cruel world!"; should be -
  std::string s = "Goodbye, cruel world!";

  // cOut << S << '\n'; should be -
  std::cout << s << '\n';
}
