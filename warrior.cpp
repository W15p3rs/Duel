#include "Warrior.hpp"

Warrior::Warrior(string newCharName, int newCharHealth, int newCharPower) : Character(newCharName, newCharHealth, newCharPower){

}
void Warrior::attack(){
    cout << "Warrior swings a mighty sword!" << endl;
}
void Warrior::specialAttack(){
    cout << Warrior::name << "swings a devastating double strike" << endl;
}
