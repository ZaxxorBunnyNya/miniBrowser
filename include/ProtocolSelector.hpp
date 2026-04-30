#ifndef PROTOCOL_SELECTOR_HPP
#define PROTOCOL_SELECTOR_HPP

#include "interfaces/Protocol.hpp"
#include "Protocols/File.hpp"

#include <unordered_map>
#include <string>

class ProtocolSelector {
public:
	bool RegisterProtocol(Protocol* _proto) {
		if ( m_protocols.find(_proto->getProtocolPrefix()) != m_protocols.end()) {
			return false;
		}

		m_protocols[_proto->getProtocolPrefix()] = _proto;

		return true;
	}

	bool RegisterBasicProtocols() {
		if (this->RegisterProtocol(new Protocols::File()) == false) {
			return false;
		};

		return true;
	}

	Protocol* GetProtocolForPath(std::string _path) {
		auto protoName = this->getProtocolStr(_path);

		if (protoName == "") {
			return nullptr;
		}

		if (m_protocols.find(protoName) == m_protocols.end()) {
			return nullptr;
		}

		return m_protocols[protoName];
	}

private:

	std::unordered_map<std::string, Protocol*> m_protocols;

	std::string getProtocolStr(const std::string& url) {
		size_t pos = url.find("://");

		if (pos != std::string::npos) {
			return url.substr(0, pos);
		}

		return ""; 
	}
};

#endif // !PROTOCOL_SELECTOR_HPP

