#include <iostream>
#include <string>
#include <vector>
#include "common.h"
#include "classes.h"
#include "rooms.h"
using namespace std;

int main()
{
    Room current = Room::Shop;
    vector<Sword> swords;

    while (true)
    {
        switch (current)
        {
            case Room::Shop:
                current = shop();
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
