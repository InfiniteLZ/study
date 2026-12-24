#include <iostream>

int main() {
  int val1 = -1;
  int val2 = -1;

  std::cout << "Enter 2 seperate numbers :";
  std::cin >> val1 >> val2;

  if (val1 > val2) {
    std::cout << val1 << " is the bigger number\n";
    std::cout << val2 << " is the smaller number\n";
  } else if (val1 < val2) {
    std::cout << val2 << " is the bigger number\n";
    std::cout << val1 << " is the smaller number\n";
  } else {
    std::cout << "Both " << val1 << " and " << val2 << " are equal\n";
  }

  double difference = (val1 * 1.0) / (val2 * 1.0);

  std::cout << val1 << " + " << val2 << " = " << val1 + val2 << '\n';
  std::cout << val1 << " - " << val2 << " = " << val1 - val2 << '\n';
  std::cout << val1 << " * " << val2 << " = " << val1 * val2 << '\n';
  std::cout << val1 << " / " << val2 << " = " << difference << '\n';
  std::cout << "Ratio of " << val1 << " to " << val2 << " = "
            << difference * 100 << "%\n";
}
