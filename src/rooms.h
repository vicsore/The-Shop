#ifndef ROOMS_H
#define ROOMS_H

#include <string>
#include <vector>
#include "classes.h"

// Possible rooms
enum class Room 
{
    Invalid,
    Shop,
    Forge,
    Garden
};

// Return Room if choice can be interpreted as Room
// If no valid Room is found, return Room::Invalid
Room change_room_check(std::string choice);

Sword forge_sword();
void fix_sword(Sword& sword);

// The rooms respective functions and logic
// Return the next Room state if wanting to leave current Room
Room shop(std::vector<Sword>& swords);
Room forge(std::vector<Sword>& swords);
Room garden();

#endif

