#include "Intern.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

Intern::Intern() {}
Intern::Intern(const Intern&) {}
Intern& Intern::operator=(const Intern&) { return *this; }
Intern::~Intern() {}

static AForm* makeShrub(const std::string& target) { return new ShrubberyCreationForm(target); }
static AForm* makeRobo(const std::string& target) { return new RobotomyRequestForm(target); }
static AForm* makePardon(const std::string& target) { return new PresidentialPardonForm(target); }

AForm* Intern::makeForm(const std::string& name, const std::string& target) const {
    const std::string names[3] = { "shrubbery creation", "robotomy request", "presidential pardon" };
    AForm* (*ctors[3])(const std::string&) = { &makeShrub, &makeRobo, &makePardon };

    for (int i = 0; i < 3; ++i) {
        if (name == names[i]) {
            std::cout << "Intern creates " << names[i] << std::endl;
            return ctors[i](target);
        }
    }
    std::cout << "Intern couldn't find form named '" << name << "'" << std::endl;
    return 0;
}
