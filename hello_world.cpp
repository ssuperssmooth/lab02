#include <iostream>
#include <string>

int main() {
    std::string name;
    std::cout << "Enter your name: ";
    // Read the full name, including spaces between words.
    std::getline(std::cin, name);
    std::cout << "Hello world from @" << name << '\n';
    return 0;
}
