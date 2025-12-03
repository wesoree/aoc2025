#pragma once
#include <string>
#include <vector>

/********************************************
* 
* WES DEVELOPMENT CO
* MENUITEM MODULE
* 
* FROM SENECA:00P244 Project MS1/MS2
* 
* Modifications: Implemented copy constructor/assignment operator for MenuItems, split MenuItem into its own module from Menu
* 
* Originally made on 7/22/25, modified 8/1/25
* 
**********************************************/
using namespace std;

namespace qs {
	class MenuItem {
		string content;
		size_t indents;
		size_t size;
		int mnum;
	public:
		MenuItem(){
			content = "";
			indents = 3;
			size = 0;
			mnum = -2;
		}
		MenuItem(string input, size_t indentations, size_t sizeofindent, int num);
		~MenuItem() {}
		std::ostream& display() const;
		operator bool()const;
	};
}

