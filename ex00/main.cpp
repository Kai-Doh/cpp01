#include "Zombie.hpp"
#include <iostream>

int main() {
    std::cout << "newZombie (heap allocation)" << std::endl;
    
    // Create zombie on heap - survives outside function scope
    Zombie* heapZombie1 = newZombie("Bob");
    Zombie* heapZombie2 = newZombie("Alice");
    
    // Make them announce
    heapZombie1->announce();
    heapZombie2->announce();
    
    // Must manually delete heap zombies
    delete heapZombie1;
    delete heapZombie2;
    
    std::cout << "\nrandomChump (stack allocation)" << std::endl << std::endl;
    
    // Create zombie on stack - automatically destroyed when function ends
    randomChump("Charlie");
    randomChump("Diana");
    
    std::cout << "\nDifference" << std::endl << std::endl;
    std::cout << "Creating heap zombie..." << std::endl;
    Zombie* survivor = newZombie("Survivor");
    
    std::cout << "Creating stack zombie..." << std::endl;
    randomChump("TemporaryZombie");  // Dies immediately after announce
    
    std::cout << "Heap zombie still alive:" << std::endl;
    survivor->announce();  // Still works!
    
    std::cout << "Cleaning up heap zombie..." << std::endl;
    delete survivor;
    
    std::cout << "\nProgram ending..." << std::endl;
    return 0;
}
