#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include "AForm.hpp"
#include <cstdlib>
#include <ctime>

int main() {
    std::srand(static_cast<unsigned int>(std::time(0)));

    Intern intern;
    Bureaucrat exec("Exec", 1);
    Bureaucrat signer("Signer", 25);

    AForm* s = intern.makeForm("shrubbery creation", "home");
    AForm* r = intern.makeForm("robotomy request", "Marvin");
    AForm* p = intern.makeForm("presidential pardon", "Ford Prefect");
    AForm* x = intern.makeForm("unknown", "nobody");

    if (s) { signer.signForm(*s); exec.executeForm(*s); }
    if (r) { signer.signForm(*r); exec.executeForm(*r); }
    if (p) { signer.signForm(*p); exec.executeForm(*p); }

    delete s;
    delete r;
    delete p;
    delete x;

    return 0;
}
