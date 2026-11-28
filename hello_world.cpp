#include <iostream>
#include <string>

int main() {
    std::string name;
    std::cout << "Enter your name: ";
    // Read the whole name so it can contain spaces.
    std::getline(std::cin, name);
    std::cout << "Hello world from @" << name << '\n';
    return 0;
}
