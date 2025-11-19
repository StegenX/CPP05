#include "Form.hpp"
#include "Bureaucrat.hpp"

const char* Form::GradeTooHighException::what() const throw() {
	return "Form grade too high";
}

const char* Form::GradeTooLowException::what() const throw() {
	return "Form grade too low";
}

void Form::validateGrade(int grade) {
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooLowException();
}

Form::Form(const std::string& name, int signGrade, int execGrade)
	: _name(name), _isSigned(false), _signGrade(signGrade), _execGrade(execGrade) {
	validateGrade(_signGrade);
	validateGrade(_execGrade);
}

Form::Form(const Form& other)
	: _name(other._name), _isSigned(other._isSigned), _signGrade(other._signGrade), _execGrade(other._execGrade) {}

Form& Form::operator=(const Form& other) {
	if (this != &other) {
		_isSigned = other._isSigned;
	}
	return *this;
}

Form::~Form() {}

const std::string& Form::getName() const { return _name; }
bool Form::isSigned() const { return _isSigned; }
int Form::getSignGrade() const { return _signGrade; }
int Form::getExecGrade() const { return _execGrade; }

void Form::beSigned(const Bureaucrat& b) {
	if (b.getGrade() > _signGrade)
		throw GradeTooLowException();
	_isSigned = true;
}

std::ostream& operator<<(std::ostream& os, const Form& f) {
	os << "Form '" << f.getName() << "' [sign grade: " << f.getSignGrade()
	   << ", exec grade: " << f.getExecGrade() << ", signed: "
	   << (f.isSigned() ? "yes" : "no") << "]";
	return os;
}

