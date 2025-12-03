#pragma once
#include <string>
#include <vector>
#include "MenuItem.h"

/********************************************
*
* WES DEVELOPMENT CO
* MENU MODULE
*
* FROM SENECA:00P244 Project MS1/MS2
*
* Modifications: Implemented copy constructor/assignment operator for MenuItems, split MenuItem into its own module from Menu
*				 Prompts are their own MenuItem and are created when you call select();
*				 All constructors don't use cstrings (for very obvious reasons)
* 
* Originally made on 7/22/25, modified 8/1/25
*
**********************************************/

namespace qs {
	class Menu {
		size_t indents{ 0 };
		size_t indentsize{ 3 };
		MenuItem exitoption;
		std::vector<MenuItem> content; //so how this will work is 0 is title, 1 is everything else;
		size_t selections{ 0 };
	public:
		Menu(){
			indents = 0;
			indentsize = 3;
			exitoption = move(MenuItem("Quit", indents, indentsize, 0));
			content.push_back(move(MenuItem("Advent of Code 2025",indents,indentsize,-1)));
		}
		Menu(string title);
		Menu(string title, string exitOption);
		Menu(string title, string exitOption, size_t indents);
		Menu(string title, string exitOption, size_t indents, size_t indentsize);
		Menu(const Menu&) = delete;
		Menu& operator=(const Menu&) = delete;
		~Menu() {};
		Menu& operator<<(string s);
		size_t select() const;
		friend MenuItem;
	};
	size_t operator<<(ostream& ostr, const Menu& m);
}