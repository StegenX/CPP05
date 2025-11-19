#include "RobotomyRequestForm.hpp"
#include <cstdlib>
#include <ctime>
#include <iostream>

RobotomyRequestForm::RobotomyRequestForm(const std::string& target)
    : AForm("RobotomyRequest", 72, 45), _target(target) {}

RobotomyRequestForm::~RobotomyRequestForm() {}

void RobotomyRequestForm::doExecute() const {
    std::cout << "Bzzzz... Vrrrr... (drilling noises)\n";
    int r = std::rand();
    if (r % 2 == 0)
        std::cout << _target << " has been robotomized successfully!\n";
    else
        std::cout << _target << " robotomy failed.\n";
}
