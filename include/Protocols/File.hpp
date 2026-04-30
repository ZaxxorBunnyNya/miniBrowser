#ifndef FILE_HPP
#define FILE_HPP

#include "interfaces/Protocol.hpp"
#include <fstream>


namespace Protocols {

	class File : public Protocol {
	public:
		virtual std::string getProtocolPrefix() {
			return std::string("file");
		}

		virtual bool WorkOnUri(std::string _url) {
			this->m_Fstream.open(_url, std::ios::binary);

			if (this->m_Fstream.is_open() == false) {
				return false;
			}

			// Create a vector using istreambuf_iterators
			this->m_data = std::vector<uint8_t>(
				(std::istreambuf_iterator<char>(this->m_Fstream)),
				std::istreambuf_iterator<char>()
			);

			return true;
		}

		virtual bool close() {
			this->m_Fstream.close();

			return true;
		}

		virtual void setOnFinishCallback() {

		}

		virtual std::vector<uint8_t> getData() {
			return this->m_data;
		}

	private:
		std::ifstream m_Fstream;
		std::vector<uint8_t> m_data;
	};
}

#endif // !FILE_HPP
