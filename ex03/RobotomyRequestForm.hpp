#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include "AForm.hpp"
#include <string>

class RobotomyRequestForm : public AForm {
private:
    std::string _target;

protected:
    virtual void doExecute() const;

public:
    RobotomyRequestForm(const std::string& target);
    virtual ~RobotomyRequestForm();
};

#endif // ROBOTOMYREQUESTFORM_HPP
