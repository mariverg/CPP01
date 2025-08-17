#include "Zombie.hpp"

int main() {
    int hordeSize = 5;
    std::string zombieName = "HordeZombie";
    
    std::cout << "=== Creating zombie horde ===" << std::endl;
    Zombie* horde = zombieHorde(hordeSize, zombieName);
    
    if (horde) {
        std::cout << "\n=== Zombie horde announcing ===" << std::endl;
        for (int i = 0; i < hordeSize; i++) {
            std::cout << "Zombie " << i << ": ";
            horde[i].announce();
        }
        
        std::cout << "\n=== Destroying horde ===" << std::endl;
        delete[] horde;
    }
    
    return 0;
}