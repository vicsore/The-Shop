#ifndef CLASSES_H
#define CLASSES_H

#include <string>
#include <bitset>

class Item
{
    std::string name;
    int price;

protected:
    std::string art;

public:
    // Item constructor
    Item(std::string name, int price);

    // Print instance art
    void print_art();
};


class Sword : public Item
{
    int length;
    int upper_blade_start;
    std::bitset<50> defects;

public:
    // Sword constructor
    Sword(std::string name, int price, int length, int defect_amount);

    int get_length();
    
    // Return true if the sword has no defects
    bool no_defects();

    // Replace one char on the upper blade
    void replace_blade_bit(int index, char ch);

    // Generate/regenerate defects
    void regenerate_defects(int defects_amount);

    // Attempt to fix defect, returns if it was successful
    // Add defect and reroll defects on failure
    bool attempt_fix(int index);
};

#endif

