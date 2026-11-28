#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "Intern.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
	std::srand(std::time(NULL));

	Intern someRandomIntern;
	Bureaucrat boss("Arthur", 1);

	AForm *shrub = someRandomIntern.makeForm("shrubbery creation", "garden");
	AForm *robot = someRandomIntern.makeForm("robotomy request", "Bender");
	AForm *pardon = someRandomIntern.makeForm("presidential pardon", "Ford");
	AForm *unknown = someRandomIntern.makeForm("coffee machine", "office");

	if (shrub) {
		boss.signForm(*shrub);
		boss.executeForm(*shrub);
		delete shrub;
	}

	if (robot) {
		boss.signForm(*robot);
		boss.executeForm(*robot);
		delete robot;
	}

	if (pardon) {
		boss.signForm(*pardon);
		boss.executeForm(*pardon);
		delete pardon;
	}

	if (unknown) {
		delete unknown;
	}

	return 0;
}