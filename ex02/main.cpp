#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <cstdlib>
#include <ctime>

int main() {
    std::srand(static_cast<unsigned int>(std::time(0)));

    Bureaucrat boss("Boss", 1);
    Bureaucrat mid("Mid", 70);
    Bureaucrat low("Low", 150);

    ShrubberyCreationForm f1("garden");
    RobotomyRequestForm f2("Bender");
    PresidentialPardonForm f3("Arthur Dent");

    boss.signForm(f1);
    boss.executeForm(f1);
    mid.signForm(f2);
    boss.signForm(f3);

    low.executeForm(f1);
    boss.executeForm(f1);

    mid.executeForm(f2);
    boss.executeForm(f2);

    boss.executeForm(f3);

    return 0;
}
