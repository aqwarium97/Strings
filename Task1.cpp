#include <string>
#include <iostream>

int main()
{
	std::cout << "Enter name: ";
	std::string user_Name{};
	std::cin >> user_Name;
	
	std::cout << "Enter second name: ";
	std::string user_Sername{};
	std::cin >> user_Sername;

	user_Name.append(" ").append(user_Sername);
	std::cout << "Hello, " << user_Name << std::endl;


	return EXIT_SUCCESS;
}