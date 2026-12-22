#ifndef COMMON_H
#define COMMON_H

#include <string>

//Read a text file into one string
std::string read_file(std::string directory);

//Generate an integer on the interval [min,max]
int randint(int min, int max);

#endif

