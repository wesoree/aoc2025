#include <iostream>
#include <cstdio>
#include <fstream>
#include <string>
#include "day.h"


using namespace std;

namespace aoc {
	void day2() {
		ifstream input("day2.txt");
		string buff;
		ofstream out("./Day2/bin/Debug/day2.txt");
		getline(input, buff);
		out << buff;
		out.close();
		system(".\\Day2\\bin\\Debug\\Day2.exe");
	}
}