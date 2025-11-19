#include "ShrubberyCreationForm.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target)
    : AForm("ShrubberyCreation", 145, 137), _target(target) {}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

void ShrubberyCreationForm::doExecute() const {
    std::ofstream ofs((_target + "_shrubbery").c_str());
    if (!ofs)
        return;
    ofs << "       _-_\n";
    ofs << "    /~~   ~~\\\n";
    ofs << " /~~         ~~\\\n";
    ofs << "{               }\n";
    ofs << " \\  _-     -_  /\n";
    ofs << "   ~  \\\\ //  ~\n";
    ofs << "_- -   | | _- _\n";
    ofs << "  _ -  | |   -_\n";
    ofs << "      // \\\\ \\n";
    ofs.close();
}
