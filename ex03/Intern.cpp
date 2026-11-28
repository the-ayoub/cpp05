#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

Intern::Intern() {}

Intern::Intern(const Intern &other) {
	(void)other;
}

Intern &Intern::operator=(const Intern &other) {
	(void)other;
	return *this;
}

Intern::~Intern() {}

AForm *Intern::makeShrubbery(const std::string &target) const {
	return new ShrubberyCreationForm(target);
}

AForm *Intern::makeRobotomy(const std::string &target) const {
	return new RobotomyRequestForm(target);
}

AForm *Intern::makePardon(const std::string &target) const {
	return new PresidentialPardonForm(target);
}

AForm *Intern::makeForm(const std::string &formName, const std::string &target) const {
	static const std::string formNames[3] = {
		"shrubbery creation",
		"robotomy request",
		"presidential pardon"
	};

	static const FormCreator creators[3] = {
		&Intern::makeShrubbery,
		&Intern::makeRobotomy,
		&Intern::makePardon
	};

	for (int i = 0; i < 3; ++i) {
		if (formNames[i] == formName) {
			AForm *form = (this->*creators[i])(target);
			std::cout << "Intern creates " << form->getName() << std::endl;
			return form;
		}
	}

	std::cerr << "Intern couldn't create form \"" << formName << "\" because it does not exist." << std::endl;
	return NULL;
}