#include "Bureaucrat.hpp"

int main() {
	try {
		Bureaucrat a("Alice", 2);
		std::cout << a << std::endl;
		a.incrementGrade();
		std::cout << a << std::endl;
		a.incrementGrade();
		std::cout << "Should not reach here: " << a << std::endl;
	} catch (std::exception& e) {
		std::cout << "Caught exception: " << e.what() << std::endl;
	}

	try {
		Bureaucrat b("Bob", 149);
		std::cout << b << std::endl;
		b.decrementGrade();
		std::cout << b << std::endl;
		b.decrementGrade();
		std::cout << "Should not reach here: " << b << std::endl;
	} catch (std::exception& e) {
		std::cout << "Caught exception: " << e.what() << std::endl;
	}

	try {
		Bureaucrat c("Charlie", 0);
		std::cout << c << std::endl;
	} catch (std::exception& e) {
		std::cout << "Caught exception: " << e.what() << std::endl;
	}

	return 0;
}

