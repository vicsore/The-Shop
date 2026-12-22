#include <iostream>
#include "classes.h"
#include "common.h"
#include "rooms.h"

using namespace std;

const string GARDEN_ART = read_file("assets/garden.txt");

Room garden() {
	string choice = "";
	cout << GARDEN_ART << endl;

	while (true) {
		cout << ">> ";
		cin >> choice;
		Room room_candidate = change_room_check(choice);
		if (room_candidate != Room::Invalid) return room_candidate;
	}
}
