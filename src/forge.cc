#include <iostream>
#include <string>
#include "classes.h"
#include "common.h"
#include "rooms.h"

using namespace std;

const string FORGE_ART = read_file("assets/forge.txt");


Room forge(vector<Sword>& swords) {
	string choice = "";
	cout << FORGE_ART << endl;
	cout << "sword - Forge sword" << endl;
	cout << "hammer - Hammer sword" << endl;

	while (true) {
		cout << ">> ";
		cin >> choice;
		Room room_candidate = change_room_check(choice);
		if (room_candidate != Room::Invalid) return room_candidate;

		if (choice == "sword") {
			swords.push_back(forge_sword());
			return Room::Forge;
		}
		else if (choice == "hammer") {
			fix_sword(swords.back());
			return Room::Forge;
		}
	}
}


Sword forge_sword() {
  int length;
  cout << "Length of sword: ";
	cin >> length;
	return Sword("sword", 100, length, 4);
}


void fix_sword(Sword& sword) {
	string choice = "";

	if (sword.no_defects()) {
		cout << "Your sword is already perfect, no need for any fixing!" << endl;
		sword.print_art();
		return;
	}

	cout << "Where do you want to strike on the blade? Length: " << sword.get_length() << endl;
	sword.print_art();
	cout << ">> ";
	cin >> choice;

	while (true) {
		if (sword.attempt_fix(stoi(choice)-1))	cout << "You successfully hammered out a defect" << endl;
		else 									cout << "You swung and messed up the blade..." << endl;
		sword.print_art();

		if (sword.no_defects()) {
			cout << "Well done! This sword is now looking mighty fine B]" << endl;
			return;
		}

		cout << ">> ";
		cin >> choice;
	}
}

