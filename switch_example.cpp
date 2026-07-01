#include <iostream>

int main() {
    int choice;
    std::cout << "Enter a number (1-3): ";
    std::cin >> choice;

    switch (choice) {
        case 1:
            std::cout << "You chose one.\n";
            break;
        case 2:
            std::cout << "You chose two.\n";
            break;
        case 3:
            std::cout << "You chose three.\n";
            break;
        default:
            std::cout << "Unknown choice.\n";
            break;
    }

    return 0;
}
