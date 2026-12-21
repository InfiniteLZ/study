#include <iostream>
#include <string>

int main(){

  std::string first_name;
  std::string friends_name;
  int friends_age = -1;
  
  std::cout << "Enter the name of the person you want to write to: ";
  std::cin >> first_name;

  std::cout << "Enter the name of a friend: ";
  std::cin >> friends_name;

  do {
    std::cout << "Enter your friends age: ";
    std::cin >> friends_age; 
    if(friends_age <= 0 || friends_age >= 110){
      std::cout << "You're kidding!\n";
    }
  } while(friends_age <= 0 || friends_age >= 110);
  
  std::cout << "Dear " << first_name << ",\n\n" <<
               "\tI hope you are well. I am doing fine.\n" <<
               "Learning C++ is fun, you should try it!\n" <<
               "Have you seen " << friends_name << " lately?\n" <<
               "I hear you just had a birthday and you are " << friends_age << " years old.\n";

  if(friends_age < 12){
    std::cout << "Next year you will be " << friends_age + 1 << ".\n";
  }
  else if(friends_age == 17){
    std::cout << "Next year you will be able to vote.\n";
  }
  else if(friends_age > 70){
    std::cout << "Are you retired?\n";
  }

  std::cout << "Yours sincerely,\n\n\n" << "Austin\n";
  return 0;
}
/*   Mistakes made while building
  The indent only applied to the first line
  Mixed + and << in one output statement
  Age limits off by one (< 0 and > 110 instead of <= 0 and >= 110)
  Missing ; at the end of a statement
  Missing \n, so two lines ran together
  Wrong number of blank lines before the signature
  Didn't build and run after each change
*/
