#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
	std::srand(std::time(NULL));

	Bureaucrat boss("Arthur", 1);
	Bureaucrat mid("Ford", 50);
	Bureaucrat low("Marvin", 150);

	ShrubberyCreationForm shrub("home");
	RobotomyRequestForm robot("Bender");
	PresidentialPardonForm pardon("Trillian");

	std::cout << "--- 1. Intentar ejecutar sin firmar ---" << std::endl;
	boss.executeForm(shrub);

	std::cout << "\n--- 2. Firmas con distinto rango ---" << std::endl;
	low.signForm(shrub);
	mid.signForm(shrub);
	mid.signForm(robot);
	boss.signForm(pardon);

	std::cout << "\n--- 3. Ejecuciones ---" << std::endl;
	mid.executeForm(shrub);
	mid.executeForm(robot);

	std::cout << "\n--- 4. Varias robotomías seguidas ---" << std::endl;
	for (int i = 0; i < 6; ++i) {
		boss.executeForm(robot);
	}

	std::cout << "\n--- 5. Indulto presidencial ---" << std::endl;
	mid.executeForm(pardon);
	boss.executeForm(pardon);

	return 0;
}