#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm()
	: AForm("ShrubberyCreationForm", 145, 137), target("default") {}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& _target)
	: AForm("ShrubberyCreationForm", 145, 137), target(_target) {}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other)
	: AForm(other), target(other.target) {}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other) {
	if (this != &other) {
		AForm::operator=(other);
		this->target = other.target;
	}
	return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

const std::string& ShrubberyCreationForm::getTarget() const {
	return this->target;
}

void ShrubberyCreationForm::execute(Bureaucrat const & executor) const {
	this->checkExecution(executor);

	std::string filename = this->target + "_shrubbery";
	std::ofstream ofs(filename.c_str());
	if (!ofs.is_open())
		return;

	ofs << "          &&& &&  & &&\n"
		<< "      && &\\/&\\|& ()|/ @, &&\n"
		<< "      &\\/(/&/&||/& /_/)_&/_&\n"
		<< "   &() &\\/&|()|/&\\/ '%\" & ()\n"
		<< "  &_\\_&&_\\ |& |&&/&__%_/_& &&\n"
		<< "&&   && & &| &| /& & % ()& /&&\n"
		<< " ()&_---()&\\&\\|&&-&&--%---()~\n"
		<< "            \\|||{\n"
		<< "              ||}\n"
		<< "              ||}\n"
		<< "              ||}\n"
		<< "        , -=-~  .-^- _\n";
	ofs.close();
}