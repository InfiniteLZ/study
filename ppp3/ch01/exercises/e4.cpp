#include <iostream>
#include <vector>
#include <string>

int main(){
  std::vector<std::string> instructions;
  instructions.emplace_back("These are the instructions to make 10 blueberry muffins.");
  instructions.emplace_back("Step 1: Gather 1 1/2 cups of all-purpose flour, 1 tbsp of baking powder, 1/2 tsp of salt, 1/4 cup of sugar, 4 tbsp (1/2 stick) of unsalted butter that has been melted and cooled, 1 large beaten egg, 3/4 cup plus 2 tbsp of milk and 1 cup of blueberries.");
  instructions.emplace_back("Step 2: Set the oven to 400 degrees F and wait until it is fully heated.");
  instructions.emplace_back("Step 3: Put a paper cup in 10 of the muffin pan's holes, or spray those 10 holes with nonstick spray. If the pan has more than 10 holes, fill each empty one halfway with water.");
  instructions.emplace_back("Step 4: Sift the flour, baking powder and salt into a large bowl, then stir in the sugar.");
  instructions.emplace_back("Step 5: In a second bowl, whisk together the melted butter, the egg and the milk.");
  instructions.emplace_back("Step 6: Pour the second bowl into the first. Whisk only until you can't see dry flour. Small lumps are fine.");
  instructions.emplace_back("Step 7: Add the blueberries and stir gently, only until they are spread through the batter.");
  instructions.emplace_back("Step 8: Split the batter evenly between the 10 cups.");
  instructions.emplace_back("Step 9: Bake for 18 minutes and check the tops. If they are not golden, bake 2 more minutes and check again. Stop at 24 minutes total either way.");
  instructions.emplace_back("Step 10: Take the muffins out of the pan and put them on a wire rack to cool. They are best served warm.");

  for (const std::string &instruction : instructions){
    std::cout << instruction << '\n';
  }
  return 0;
}
