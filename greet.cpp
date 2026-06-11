#include <iostream>
#include <string>

int main(){
    int year = 2026;

    std::string name;
    std::cout << "What's your name: ";
    std::cin >> name;

    std::string stringAge;
    std::cout << "What's your age: ";
    std::cin >> stringAge;
    int age = std::stoi(stringAge);

    int yearBorn = year - age;

    std::cout << "Hello, " << name << ". You were born in " << age;
}    