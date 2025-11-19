#include "Bureaucrat.hpp"
#include "Form.hpp"

int main() {
	Bureaucrat h("Hermes", 5);
	Bureaucrat l("Lesser", 140);

	Form f1("TopSecret", 3, 2);
	Form f2("SimpleForm", 145, 145);

	std::cout << h << std::endl;
	std::cout << l << std::endl;
	std::cout << f1 << std::endl;
	std::cout << f2 << std::endl;

	h.signForm(f1);
	std::cout << f1 << std::endl;

	l.signForm(f2);
	std::cout << f2 << std::endl;

	l.signForm(f1);

	try {
		Form bad("Bad", 0, 10);
		std::cout << bad << std::endl;
	} catch (std::exception& e) {
		std::cout << "Caught exception creating form: " << e.what() << std::endl;
	}

	return 0;
}

