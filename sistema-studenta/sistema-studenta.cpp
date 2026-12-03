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

    if (student.login == stident[0].login &&
        student.pasword == stident[0].pasword)
    {
        std::cout << "Otenca: "<< stident[0].otenca<< std::endl;
    }
    else if (student.login == stident[1].login &&
        student.pasword == stident[1].pasword)
    {
        std::cout << "Otenca: "<< stident[1].otenca << std::endl;
    }
    else if (student.login == stident[2].login &&
        student.pasword == stident[2].pasword)
    {
        std::cout << "Otenca: "<< stident[2].otenca<< std::endl;
    }
    else
    {
        std::cout << "Neverni login ili parol" << std::endl;
    }
     return 0;
}