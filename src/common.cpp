#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <random>
#include "common.h"
using namespace std;

string read_file(string directory)
{
    ifstream file(directory);
    if (!file)
    {
        cerr << "File: " << directory << " could not be found" << endl;
    }
    stringstream buffer;
    buffer << file.rdbuf();
    return buffer.str();
}

int randint(int min, int max)
{
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dist(min,max);
    return dist(gen);
}
