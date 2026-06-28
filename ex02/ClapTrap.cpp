#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name)
{
    this->name = name;
    hitPoints = 10;
    energyPoints = 10;
    attackDamage = 0;

    std::cout << "ClapTrap constructor called" << std::endl;
}
ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap destructor called" << std::endl;
}
void ClapTrap::attack(const std::string& target)
{
    if (hitPoints <= 0)
    {
        std::cout << name << " is dead and cannot attack!"
                  << std::endl;
        return;
    }

    if (energyPoints <= 0)
    {
        std::cout << name << " has no energy points left!"
                  << std::endl;
        return;
    }

    energyPoints--;

    std::cout << "ClapTrap "
              << name
              << " attacks "
              << target
              << ", causing "
              << attackDamage
              << " points of damage!"
              << std::endl;
}
void ClapTrap::takeDamage(unsigned int amount)
{
    if (hitPoints <= 0)
    {
        std::cout << name << " is already dead!"
                  << std::endl;
        return;
    }

    hitPoints -= amount;

    if (hitPoints < 0)
        hitPoints = 0;

    std::cout << "ClapTrap "
              << name
              << " takes "
              << amount
              << " damage!"
              << std::endl;
}
void ClapTrap::beRepaired(unsigned int amount)
{
    if (hitPoints <= 0)
    {
        std::cout << name
                  << " is dead and cannot repair itself!"
                  << std::endl;
        return;
    }
    if (energyPoints <= 0)
    {
        std::cout << name
                  << " has no energy points left!"
                  << std::endl;
        return;
    }

    energyPoints--;

    hitPoints += amount;

    std::cout << "ClapTrap "
              << name
              << " repairs itself and gains "
              << amount
              << " hit points!"
              << std::endl;
}
