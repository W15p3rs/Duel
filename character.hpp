#ifndef CHARACTER_HPP
#define CHARACTER_HPP

#include <string>
#include <iostream>

using namespace std;

class Character{
    protected:
        string name;
        int health;
        int power;
    public:
    
    Character(string characterName, int characterHealth, int characterPower);
    virtual void attack();
    void displayInfo();
};


#endif 