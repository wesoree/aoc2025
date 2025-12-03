#pragma once
#include <string>

namespace aoc {
	struct LockInstruction {
		char m_dir;
		int m_clicks;
		LockInstruction(std::string s);
	};

	//min 0, max 99
	class Lock {
		int m_pos{ 50 };
		size_t m_password{ 0 };
	public:
		size_t getPassword();
		void rotate(const LockInstruction& l, bool part2);
	};
}