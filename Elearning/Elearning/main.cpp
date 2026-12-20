#define CPPHTTPLIB_OPENSSL_SUPPORT
#define WIN32_LEAN_AND_MEAN

#include <winsock2.h>
#include <ws2tcpip.h>

#include "httplib.h"

// Project Headers
#include "Environment.h"
#include "StudentService.h"
#include "Networking.h"

#include <Windows.h>
#include <wininet.h>
#include <ObjBase.h>
#include <Netlistmgr.h>

#pragma comment(lib, "Wininet.lib")
#include <nlohmann/json.hpp>

struct User
{
	std::string name, craft;

	NLOHMANN_DEFINE_TYPE_INTRUSIVE(User, name, craft)
};

int main()
{

	Networking networking;
	std::cout << networking.networkConnection_QuickMode() << "\n";
	std::cout << networking.networkConnection_AdvancedMode() << "\n";

	//httplib::Client client("https://randomuser.me");
	//if (auto result = client.Get("/api/"))
	//{
	//	std::cout << result->status << "\n";
	//	std::cout << result->body << "\n";	
	//}

	// http://api.open-notify.org/astros.json
	httplib::Client client("http://api.open-notify.org");
	if (auto result = client.Get("/astros.json"))
	{
		std::cout << result->status << "\n";
		//std::cout << result->body << "\n";
		auto json = nlohmann::json::parse(result->body);
		std::string name  = json["people"][2]["name"].get<std::string>();
		std::string craft = json["people"][2]["craft"].get<std::string>();
		User user = json["people"][2].get<User>();
		std::cout << user.name << " " << user.craft;
	}

	return 0;
}