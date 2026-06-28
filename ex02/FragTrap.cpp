#include "FragTrap.hpp"

// Default constructor
FragTrap::FragTrap() : ClapTrap("FragTrap")
{
    hitPoints = 100;
    energyPoints = 100;
    attackDamage = 30;

    std::cout << "FragTrap default constructor called" << std::endl;
}

// Parameter constructor
FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    hitPoints = 100;
    energyPoints = 100;
    attackDamage = 30;

    std::cout << "FragTrap constructor called" << std::endl;
}

// Copy constructor
FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other)
{
    *this = other;
    std::cout << "FragTrap copy constructor called" << std::endl;
}

// Copy assignment operator
FragTrap& FragTrap::operator=(const FragTrap& other)
{
    if (this != &other)
    {
        name = other.name;
        hitPoints = other.hitPoints;
        energyPoints = other.energyPoints;
        attackDamage = other.attackDamage;
    }

    std::cout << "FragTrap assignment operator called" << std::endl;
    return *this;
}

// Destructor
FragTrap::~FragTrap()
{
    std::cout << "FragTrap destructor called" << std::endl;
}

// Special ability
void FragTrap::highFivesGuys(void)
{
    std::cout
        << "FragTrap "
        << name
        << " requests a positive high five!"
        << std::endl;
}