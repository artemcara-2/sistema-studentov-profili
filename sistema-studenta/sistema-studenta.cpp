#include <iostream>
#include <string>

struct Student {
    std::string login;
    std::string pasword;
    int otenca ;
};
Student stident[3]{
    {"artem", "artem", 10},
    {"matvei", "matvei", 9},
    {"ciril", "ciril", 10}
};

int main() {
    Student student;//подсказал ии 
    std::cout << "Vvedite login studenta: " << std::endl;
    std::cin >> student.login;
    std::cout << "Vvedite parol: " << std::endl;
    std::cin >> student.pasword;
    if (student.login == "artem" &&
        student.pasword == "artem")//исправил ошибки ии  
    {
        std::cout << "Ocenka: " << student.otenca<< std::endl;
    }else{
        std::cout << "Neverni login ili parol"<< std::endl;
    }  return 0;
}