#include <iostream>
#include <vector>
#include <string>

int main(){
  std::vector<std::string> instructions;
  instructions.emplace_back("This is instructions to get to the dog park at my apartment complex.");
  instructions.emplace_back("To begin we will go out of the pattio door. This door is the southern most door to the outside.");
  instructions.emplace_back("Once you have left the apartment, walk to the sidewalk and turn 90 degrees to the east.");
  instructions.emplace_back("Walk along the path east until you find yourself looking at a rose bush.");
  instructions.emplace_back("Turn 90 degrees to the south and look for what appears to be a garbage collection area. Walk towards it.");
  instructions.emplace_back("Look for a chain link fence with a double gate, and if you see that, then you have arrived.");

  for (std::string &instruction : instructions){
    std::cout << instruction << '\n';
  }
  return 0;
}
