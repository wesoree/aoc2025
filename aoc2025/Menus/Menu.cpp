#include "Menu.h"
#include <iostream>

using namespace std;
int validateInt() {
	string buff;
	bool fucked = false;
	bool dothis = true;
	int rc;
	while (dothis) {
		getline(cin, buff);
		try {
			rc = stoi(buff);
		}
		catch (const invalid_argument& e) {
			cout << "Your input is invalid, please see the following info: ";
			cout << e.what() << endl;
			fucked = true;
		}
		catch (const std::out_of_range& e) {
			cout << "Your input is invalid, please see the following info: ";
			cout << e.what() << endl;
			fucked = true;
		}
		if (!fucked) return rc;
	}
	return 0;
}
int validateInt(int low, int high) {
	bool dothis = true;
	while (dothis) {
		int r = validateInt();
		if (r >= low && r <= high) return r;
		cout << "Your input is out of range.";
	}
	return 0;
}
namespace qs {
	Menu::Menu(string title) {
		exitoption = MenuItem("Quit", indents, indentsize, 0);
		content.push_back(MenuItem(title, indents, indentsize, -1));
	}
	Menu::Menu(string title, string exitOption) {
		exitoption = MenuItem(exitOption, indents, indentsize, 0);
		content.push_back(MenuItem(title, indents, indentsize, -1));
	}
	Menu::Menu(string title, string exitOption, size_t indents) {
		this->indents = indents;
		exitoption = MenuItem(exitOption, indents, indentsize, 0);
		content.push_back(MenuItem(title, indents, indentsize, -1));
	}
	Menu::Menu(string title, string exitOption, size_t indents, size_t indentsize) {
		this->indents = indents;
		this->indentsize = indentsize;
		exitoption = MenuItem(exitOption, indents, indentsize, 0);
		content.push_back(MenuItem(title, indents, indentsize, -1));
	}
	Menu& Menu::operator<<(string s) {
		int i = static_cast<int>(content.size());
		content.push_back(MenuItem(s, indents, indentsize, i));
		selections++;
		return *this;
	}
	size_t Menu::select() const {
		for (int i = 0; i < content.size(); i++) {
			if (content[i]) {
				content[i].display();
			}
		}
		exitoption.display();
		MenuItem("> ", indents, indentsize, -1).display();
		return validateInt(0, static_cast<int>(content.size() - 1)); //the content array contains number of MenuItems + the title. We need to initialize content through the constructor so we just push back the title.
	}
	size_t operator<<(ostream& ostr, const Menu& m) {
		if (&ostr != &cout) return 0;
		return m.select();
	}
}