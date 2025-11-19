#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP

#include "AForm.hpp"
#include <string>

class PresidentialPardonForm : public AForm {
private:
    std::string _target;

protected:
    virtual void doExecute() const;

public:
    PresidentialPardonForm(const std::string& target);
    virtual ~PresidentialPardonForm();
};

#endif // PRESIDENTIALPARDONFORM_HPP
