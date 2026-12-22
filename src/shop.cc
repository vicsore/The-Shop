#include <iostream>
#include "common.h"
#include "rooms.h"

using namespace std;

const string SHOP_ART = read_file("assets/shop.txt");

Room shop(vector<Sword>& swords) {
	string choice = "";
	cout << SHOP_ART << endl;

	while (true) {
		cout << ">> ";
		cin >> choice;
		Room room_candidate = change_room_check(choice);
		if (room_candidate != Room::Invalid) return room_candidate;
	}
}

