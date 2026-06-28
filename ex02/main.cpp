#include "FragTrap.hpp"

int main()
{
    std::cout << "===== CREATE =====" << std::endl;

    FragTrap robot("FR4G");

    std::cout << "\n===== ATTACK =====" << std::endl;

    robot.attack("Enemy");

    std::cout << "\n===== DAMAGE =====" << std::endl;

    robot.takeDamage(20);

    std::cout << "\n===== REPAIR =====" << std::endl;

    robot.beRepaired(10);

    std::cout << "\n===== SPECIAL =====" << std::endl;

    robot.highFivesGuys();

    std::cout << "\n===== END =====" << std::endl;

    return 0;
}