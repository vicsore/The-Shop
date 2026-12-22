#include <iostream>
#include <bitset>
#include <string>
#include <fstream>
#include <sstream>
#include "classes.h"
#include "common.h"
using namespace std;


Item::Item(string name, int price)
{
    this->name = name;
    this->price = price;
    this->art = read_file("assets/" + name + ".txt");
}

void Item::print_art()
{
    cout << this->art;
}

Sword::Sword(string name, int price, int length, int defect_amount)
: Item(name, price)
{
    this->length = length > 50 ? 50 : length;
    if (this->length < 1) this->length = 1;

    this->upper_blade_start = -1;
    int lower_blade_start = -1;

    // Find where the blade should be printed based on handle position
    for (int i=0; i<size(this->art); i++)
    {
        if (this->art[i] == 'I')
        {
            if (this->upper_blade_start == -1)
            {
                this->upper_blade_start = i+1;
            }
            else
            {
                lower_blade_start = i+1;
                break;
            }
        }
    }
    if (lower_blade_start == -1)
    {
        cerr << "Blade could not be identified!";
    }
    this->art.insert(lower_blade_start, this->length, '_');
    this->art.insert(this->upper_blade_start, this->length, '_');

    regenerate_defects(defect_amount);
}

int Sword::get_length()
{
    return this->length;
}

bool Sword::no_defects()
{
    return this->defects == 0 ? true : false;
}

void Sword::replace_blade_bit(int index, char ch)
{
    if (0 <= index && index < this->length)
    {
        this->art.replace(this->upper_blade_start+index, 1, 1, ch);
    }
    else
    {
        cerr << "Blade index out of range" << endl;
    }
}

void Sword::regenerate_defects(int defect_amount)
{
    // Initialize defects bitset
    if (defect_amount > this->length) defect_amount = this->length;
    defects.reset();

    // Clear "blade" of defects
    for (int i=0; i<this->length; i++) replace_blade_bit(i, '_');

    // Generate defects
    int defects_left = defect_amount;
    int random_number;

    while (defects_left > 0)
    {
        random_number = randint(0, this->length-1);
        if (!defects[random_number])
        {
            defects[random_number] = true;
            replace_blade_bit(random_number, '~');
            defects_left--;
        }
    }
}

bool Sword::attempt_fix(int index)
{
    if (index < 0 || this->length <= index) return false;

    if (defects[index])
    {
        defects[index] = false;
        replace_blade_bit(index, '_');
        return true;
    }
    else
    {
        regenerate_defects(defects.count()+1);
        return false;
    }
}
