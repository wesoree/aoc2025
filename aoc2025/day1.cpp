#include <fstream>
#include <iostream>
#include <string>
#include "day.h"
#include "lockInstruction.h"

using namespace std;

namespace aoc {
	int day1() {
		fstream fs("day1.txt", ios::in);
		Lock safe;
		Lock safe2;
		if (fs) {
			while (!fs.eof()) {
				string buff;
				getline(fs, buff);
				if (buff.length() != 0) {
					LockInstruction instruct(buff);
					safe.rotate(instruct,true);
					safe2.rotate(instruct, false);
				}
			}
			cout << "Part 1: " << safe2.getPassword();
			cout << "\nPart 2: " << safe.getPassword() << endl;
			return 0;
		}
		else return -1;
	}
}