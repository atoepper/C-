#include <iostream>
#include <string>
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"


int main() {
    while (true) {
        try {
            std::string input;
            
            // Exit condition
            std::cout << "Enter 'EXIT' to quit or press Enter to continue: ";
            std::getline(std::cin, input);
            if (input == "EXIT") {
                break;
            }

            // Get Bureaucrat (signatory) details
            std::string signatoryName;
            int signatoryGrade;
            std::cout << "Enter signatory's name: ";
            std::getline(std::cin, signatoryName);
            std::cout << "Enter signatory's grade (1-150): ";
            std::cin >> signatoryGrade;
            std::cin.ignore(); // Clear input buffer

            Bureaucrat signatory(signatoryName, signatoryGrade);

            // Get Bureaucrat (executor) details
            std::string executorName;
            int executorGrade;
            std::cout << "Enter executor's name: ";
            std::getline(std::cin, executorName);
            std::cout << "Enter executor's grade (1-150): ";
            std::cin >> executorGrade;
            std::cin.ignore(); // Clear input buffer

            Bureaucrat executor(executorName, executorGrade);

            // Choose a form
            std::cout << "Choose a form to test (1 - ShrubberyCreationForm, 2 - RobotomyRequestForm, 3 - PresidentialPardonForm): ";
            int formChoice;
            std::cin >> formChoice;
            std::cin.ignore(); // Clear input buffer

            std::string target;
            std::cout << "Enter target name: ";
            std::getline(std::cin, target);

            AForm* form = NULL;
            switch (formChoice) {
                case 1:
                    form = new ShrubberyCreationForm(target);
                    break;
                case 2:
                    form = new RobotomyRequestForm(target);
                    break;
                case 3:
                    form = new PresidentialPardonForm(target);
                    break;
                default:
                    std::cerr << "Invalid choice. Please select a valid form." << std::endl;
                    continue;
            }

            // Sign and execute the form
            try {
                std::cout << "Attempting to sign the form..." << std::endl;
                form->beSigned(signatory);
                std::cout << signatory.getName() << " signed " << form->getName() << std::endl;

                std::cout << "Attempting to execute the form..." << std::endl;
                executor.executeForm(*form);
                std::cout << executor.getName() << " executed " << form->getName() << std::endl;
            } catch (const std::exception& e) {
                std::cerr << "Error during form operation: " << e.what() << std::endl;
            }

            // Clean up
            delete form;

        } catch (const std::exception& e) {
            std::cerr << "An error occurred: " << e.what() << std::endl;
        }

        std::cout << "Restarting...\n" << std::endl;
    }

    std::cout << "Program exited." << std::endl;
    return 0;
}