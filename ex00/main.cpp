#include "ClapTrap.hpp"

int main()
{
    ClapTrap robot("Abdo");

    robot.attack("Enemy");

    robot.takeDamage(5);

    robot.beRepaired(3);

    robot.takeDamage(20);

    robot.attack("Enemy");

    robot.beRepaired(10);

    return 0;
}