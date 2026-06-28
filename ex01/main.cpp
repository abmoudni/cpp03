#include "ScavTrap.hpp"

int main()
{
    std::cout << "=== Creating ScavTrap ===" << std::endl;
    ScavTrap a("Guardian");

    std::cout << "\n=== Testing attack ===" << std::endl;
    a.attack("Enemy");

    std::cout << "\n=== Taking damage ===" << std::endl;
    a.takeDamage(30);

    std::cout << "\n=== Repairing ===" << std::endl;
    a.beRepaired(20);

    std::cout << "\n=== Special ability ===" << std::endl;
    a.guardGate();

    std::cout << "\n=== More damage test (death check) ===" << std::endl;
    a.takeDamage(200);

    std::cout << "\n=== Try actions after death ===" << std::endl;
    a.attack("Enemy");
    a.beRepaired(10);
    a.guardGate();

    std::cout << "\n=== End of program ===" << std::endl;
    return 0;
}