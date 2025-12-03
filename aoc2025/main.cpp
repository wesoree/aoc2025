#include <iostream>
#include <fstream>
#include <cstdlib>
#include "Menus/Menu.h"
#include "day.h"

using namespace qs;
using namespace std;

int main(int argc, char** argv) {
	size_t days = 2;
	if (argc > 1) {
		switch (argc) {
		case 2:
			if (atoi(argv[0]) != 2025) return -1;
			else {
				cout << "Advent of Code" << endl;
				Menu context("2025", "Quit", 1);
				for (size_t i = 1; i <= days; i++) {
					string day = "Day " + to_string(i);
					context << day;
				}
				switch (context.select()) {
				case 1:
					aoc::day1(); 
					break;
				default:
					return -1;
				}
			}

		case 3:
			if (atoi(argv[0]) != 2025) return -1;
			int choice = atoi(argv[1]);
			if (choice > days || choice <= 0) return -1;
			switch (choice) {
			case 1:
				aoc::day1();
				break;
			default:
				return -1;
			}
		}
	}
	else {
		Menu context("Advent of Code", "Quit");
		Menu sub("", "Quit", 1);
		context << "2025";
		switch (context.select()) {
		case 1:
			for (size_t i = 1; i <= days; i++) {
				string day = "Day " + to_string(i);
				sub << day;
			}
			switch (sub.select()) {
			case 1:
				aoc::day1();
				break;
			case 2:
				aoc::day2();
				break;
			}
			break;
		default:
			return -1;
		}
	}
	return 0;
}