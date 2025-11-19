#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include "AForm.hpp"
#include <string>

class ShrubberyCreationForm : public AForm {
private:
    std::string _target;

protected:
    virtual void doExecute() const;

public:
    ShrubberyCreationForm(const std::string& target);
    virtual ~ShrubberyCreationForm();
};

#endif
