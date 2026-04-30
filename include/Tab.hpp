#ifndef TAB_HPP
#define TAB_HPP

#include <string>

class Tab {
public:
	bool Open(std::string path);


	std::wstring getTitle() = 0;
	std::string path() = 0;
private:

};

#endif // !TAB_HPP
