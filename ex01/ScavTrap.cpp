#include "ScavTrap.hpp"

// Constructor
ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
    hitPoints = 100;
    energyPoints = 50;
    attackDamage = 20;

    std::cout << "ScavTrap constructor called" << std::endl;
}

// Copy constructor
ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{
    *this = other;
    std::cout << "ScavTrap copy constructor called" << std::endl;
}

// Copy assignment operator
ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
    if (this != &other)
    {
        this->name = other.name;
        this->hitPoints = other.hitPoints;
        this->energyPoints = other.energyPoints;
        this->attackDamage = other.attackDamage;
    }
    std::cout << "ScavTrap assignment operator called" << std::endl;
    return *this;
}

// Destructor
ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap destructor called" << std::endl;
}

// Overridden attack
void ScavTrap::attack(const std::string& target)
{
    if (hitPoints <= 0)
    {
        std::cout << "ScavTrap " << name << " is dead and cannot attack!" << std::endl;
        return;
    }

    if (energyPoints <= 0)
    {
        std::cout << "ScavTrap " << name << " has no energy left!" << std::endl;
        return;
    }

    energyPoints--;

    std::cout << "ScavTrap " << name
              << " attacks " << target
              << ", causing " << attackDamage
              << " points of damage!" << std::endl;
}

// Special ability
void ScavTrap::guardGate()
{
    if (hitPoints <= 0)
    {
        std::cout << "ScavTrap " << name << " is dead and cannot enter Gate keeper mode!" << std::endl;
        return;
    }

    std::cout << "ScavTrap " << name
              << " is now in Gate keeper mode!" << std::endl;
}