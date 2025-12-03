#include "lockInstruction.h"
#include <string>

using namespace std;

namespace aoc {
	LockInstruction::LockInstruction(std::string s) {
		m_dir = s[0];
		s.erase(0, 1);
		m_clicks = stoi(s);
	}
	size_t Lock::getPassword() {
		return m_password;
	}
	void Lock::rotate(const LockInstruction& l, bool part2 = false) {
		if (part2) {
			int clicks = l.m_clicks;
			while (clicks != 0) {
				if (l.m_dir == 'L') {
					m_pos--;
				}
				else {// 'R':
					m_pos++;
				}
				clicks--;
				if (m_pos < 0) {
					m_pos += 100;
				}
				if (m_pos == 100 || m_pos == 0) {
					m_pos = 0;
					m_password++;
				}
				if (m_pos > 100) {
					m_pos -= 100;
				}
			}
			return;
		}
		if (l.m_dir == 'L') {
			m_pos -= l.m_clicks;
		}
		else { // 'R'
			m_pos += l.m_clicks;
		}
		m_pos = (m_pos % 100 + 100) % 100;
		if (m_pos == 0) m_password++;
	}
}