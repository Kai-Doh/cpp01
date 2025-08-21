#include "Zombie.hpp"
#include <iostream>

int main() {
    std::cout << "=== Testing zombieHorde ===" << std::endl;
    
    int N = 2147483646;
    std::string name = "Tito";
    
    std::cout << "Creating horde of " << N << " zombies named '" << name << "'" << std::endl;
    Zombie* horde = zombieHorde(N, name);
    
    if (horde) {
        std::cout << "\nMaking each zombie announce itself:" << std::endl;
        for (int i = 0; i < N; i++) {
            std::cout << "Zombie " << i << ": ";
            horde[i].announce();
        }
        
        std::cout << "\nDeleting the horde..." << std::endl;
        delete[] horde;
    }
    
    std::cout << "\n=== Testing edge case (empty horde) ===" << std::endl;
    Zombie* emptyHorde = zombieHorde(0, "EmptyZombie");
    if (emptyHorde == NULL) {
        std::cout << "Empty horde correctly returned NULL" << std::endl;
    }
    
    std::cout << "\nProgram ending..." << std::endl;
    return 0;
}
