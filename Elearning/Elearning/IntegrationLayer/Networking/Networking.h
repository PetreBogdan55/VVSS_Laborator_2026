#pragma once

#define CPPHTTPLIB_OPENSSL_SUPPORT
#define WIN32_LEAN_AND_MEAN

#include <winsock2.h>
#include <ws2tcpip.h>

#include "httplib.h"

#include "pch.h"
#include "LoggerSingleton.h"

#include <Windows.h>
#include <wininet.h>
#include <ObjBase.h>
#include <Netlistmgr.h>

#pragma comment(lib, "Wininet.lib")

class Networking {
public:
	enum class INTERNET_STATUS
	{
		CONNECTED,
		DISCONNECTED,
		CONNECTED_TO_LOCAL,
		CONNECTION_ERROR
	};

	INTERNET_STATUS isConnectedToInternet() const;
	bool networkConnection_QuickMode() const; // ping
	bool networkConnection_AdvancedMode() const;
};