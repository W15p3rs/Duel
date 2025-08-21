#include <vector>
#include "Warrior.hpp"
#include "Sorcerer.hpp"

using namespace std;

int main() {

  vector<Character*> characters;
  characters.push_back(new Warrior("Arthas", 120, 15));
  characters.push_back(new Sorcerer("Gandalf", 90, 30));

  for(Character* character : characters) {
    character->attack();
    character->displayInfo();
  }
  Character* characterPtr =  new Warrior("Lancelot", 100,20);
  Warrior* WarriorPtr = dynamic_cast<Warrior*>(characters[0]);
  if(WarriorPtr) {
    WarriorPtr->specialAttack();
  }
for(Character* character : characters) {
  delete character;
}
characters.clear();
  return 0;
}
