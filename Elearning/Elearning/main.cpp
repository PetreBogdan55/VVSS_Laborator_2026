#include "Environment.h"
#include "StudentService.h"

int main()
{
	std::string mssql_conn_string    = Environment::getInstance()->getValue("MSSQLSERVER_CONN_STRING");
	std::string postgres_conn_string = Environment::getInstance()->getValue("POSTGRESQL_CONN_STRING");
	Database mssql_database(mssql_conn_string);
	Database postgresql_database(postgres_conn_string);
	StudentRepository repo(postgresql_database);
	StudentDomain domain(repo);
	StudentService service(domain);
	service.deleteStudent(5000);

	return 0;
}