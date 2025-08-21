#include "Character.hpp"

Character::Character(string newCharName, int newCharHealth, int newCharPower){
    if(newCharName.empty() || newCharHealth <= 0 || newCharPower <= 0){
        this->name = "Elden King";
        this->health = 100;
        this->power = 10;
    }
    else{
        this->name = newCharName;
        this->health = newCharHealth;
        this->power = newCharPower;
    }
}

void Character::attack(){
    cout << "Basic Attack" << endl;
}
void Character::displayInfo(){
    cout << "Name: " << name << endl;
    cout << "Health: " << health << endl;
    cout << "Power: " << power << endl;
}