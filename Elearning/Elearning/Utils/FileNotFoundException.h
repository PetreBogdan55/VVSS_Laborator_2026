#include "pch.h"

class FileNotFoundException : public std::exception
{
public:
	FileNotFoundException(const char* message)
		: m_message(message) {}

public:
	const char* what() const // noexcept
	{
		return m_message.c_str();
	}

private:
	std::string m_message;
};