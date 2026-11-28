#include <iostream>
#include <string>

struct Student {
	std::string login;
	std::string pasword;
	int otenca = 10;
	int let = 14;
};
int main () { 
	Student Student; {
		std::cout << "vvedite login studenda " << std::endl;
		std::cin >> Student.login;
		return 0; 
	}
}