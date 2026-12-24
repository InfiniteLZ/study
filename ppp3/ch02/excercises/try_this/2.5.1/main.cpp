#include <iostream>
#include <string>

int main() {
  std::string previous;
  std::string current;
  while (std::cin >> current) {
    if (previous == current) {
      std::cout << "Repeated word: " << current << '\n';
    }
    previous = current;
  }
}
// She she laughed "he he he!" because what he did did not look very very good
// good She != she "he != he != he!" did == did very == very good == good
//
// A word is every character between spaces, to include quotes, punctuation, and
// capitalization.
