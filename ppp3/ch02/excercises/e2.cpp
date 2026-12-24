#include <iostream>

int main() {
  double km_multi = 1.609;
  double miles = -1;

  std::cout << "Enter the amount of miles you want to convert: ";
  std::cin >> miles;

  std::cout << miles << " miles in km is " << miles * km_multi << '\n';
}
