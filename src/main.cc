#include <iostream>
#include <string>
#include <vector>
#include "classes.h"
#include "common.h"
#include "rooms.h"

using namespace std;

Room change_room_check(std::string choice) {
	if (choice == "shop") return Room::Shop;
	if (choice == "forge") return Room::Forge;
	if (choice == "garden") return Room::Garden;
	if (choice == "exit" || choice == "quit") exit(0);
	return Room::Invalid;
}

int main()
{
    Room current = Room::Shop;
    vector<Sword> swords;

    while (true)
    {
        switch (current)
        {
            case Room::Shop:
                current = shop(swords);
                break;
            case Room::Forge:
                current = forge(swords);
                break;
            case Room::Garden:
                current = garden();
                break;
        }
    }
    return 0;
}
