#ifndef PROTOCOL_HPP
#define PROTOCOL_HPP

#include <string>
#include <vector>
#include <cstring>

class Protocol {
public:
	virtual std::string getProtocolPrefix() = 0;
	virtual bool WorkOnUri(std::string _url) = 0;

	virtual bool close() = 0;
	virtual void setOnFinishCallback() = 0;
	virtual std::vector<uint8_t> getData() = 0;
};
#endif // !PROTOCOL_HPP
