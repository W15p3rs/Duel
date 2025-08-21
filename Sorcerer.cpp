#include "Sorcerer.hpp"

Sorcerer::Sorcerer(string newCharName, int newCharHealth, int newCharPower) : Character(newCharName, newCharHealth, newCharPower) {

}
void Sorcerer::attack(){
    cout << "Casts a spell" << endl;
}
void Sorcerer::specialAttack(){
   cout << Sorcerer::name << " casts a lvl 3 fireball" << endl; 
}
