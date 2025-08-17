#include "Harl.hpp"

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Usage: " << argv[0] << " <level>" << std::endl;
        return 1;
    }
    
    Harl harl;
    std::string level = argv[1];
    std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    int levelIndex = -1;
    
    for (int i = 0; i < 4; i++) {
        if (levels[i] == level) {
            levelIndex = i;
            break;
        }
    }
    
    switch (levelIndex) {
        case 0: // DEBUG
            harl.complain("DEBUG");
            // fall through
        case 1: // INFO
            harl.complain("INFO");
            // fall through
        case 2: // WARNING
            harl.complain("WARNING");
            // fall through
        case 3: // ERROR
            harl.complain("ERROR");
            break;
        default:
            std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
            break;
    }
    
    return 0;
}