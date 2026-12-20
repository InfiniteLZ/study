#include <iostream>
#include <vector>
#include <string>

int main(){
  std::vector<std::string> instructions;
  instructions.emplace_back("These are the instructions to get to the dog park at my apartment complex.");
  instructions.emplace_back("To begin, go out through the patio door. It is the southernmost door that leads outside.");
  instructions.emplace_back("Once you have left the apartment, walk to the sidewalk and turn to face east.");
  instructions.emplace_back("Walk east along the path until you reach the first rose bush. If the path ends before you see one, turn around and look again.");
  instructions.emplace_back("Turn to face south and look for what appears to be a garbage collection area. Walk towards it.");
  instructions.emplace_back("Look for a chain link fence with a double gate. If you see it, you have arrived. If not, stop and ask for help.");

  for (const std::string &instruction : instructions){
    std::cout << instruction << '\n';
  }
  return 0;
}
