#pragma warning (disable:4996)
#pragma warning (disable:4267)
#include <cstring>
#include <cctype>
#include <algorithm>
#include <iostream>
#include "Menu.h"

using namespace std;
namespace qs {
	MenuItem::MenuItem(string input, size_t indentations, size_t sizeofindent, int num) {
		content = "Invalid Menu Item";
		indents = 0;
		size = 3;
		mnum = -1;
		if (indentations <= 4 && size <= 4) { //there is no max number of MenuItems in this version, you also can't use nullptr in the constructor because nullptr can't be converted into a string
			content = input;
			indents = indentations;
			mnum = num;
			size = sizeofindent;
		}
	}
	ostream& MenuItem::display()const {
		if (content == "") return cout;
		for (int i = 0; i < indents; i++) {
			switch (size) {
			case 1:
				cout << ' ';
				break;
			case 2:
				cout << "  ";
				break;
			case 3:
				cout << "   ";
				break;
			case 4:
				cout << "    ";
				break;
			case 5:
				cout << "     ";
				break;
			}
		}
		if (*this && mnum >= 0) {
			if (mnum < 10) cout << " ";
			cout << mnum << "- " << content;
		}
		else if (*this && mnum < 0) {
			cout << content;
		}
		else {
			cout << "??????????";
		}
		if (content != "> ") cout << endl;
		return cout;
	}
	MenuItem::operator bool()const {
		return content != "Invalid Menu Item";
	}
}