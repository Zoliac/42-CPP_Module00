/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   UI.cpp                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpatin <lpatin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 10:11:36 by lpatin            #+#    #+#             */
/*   Updated: 2026/02/10 10:11:43 by lpatin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "phonebook.hpp"

void PrintLogo( void ) {
	std::cout << LOGO << std::endl;
}

void ClearTerminal( void ) {
	std::cout << "\033[2J\033[1;1H";
}

void PrintInputMessage(const int i){
	switch (i) {
		case (0) :
			std::cout << "Please enter your First Name: ";
			break;
		case (1) :
			std::cout << "Please enter your Last Name: ";
			break;
		case (2) :
			std::cout << "Please enter your Nickname: " ;
			break;
		case (3) :
			std::cout << "Please enter your Phone Number: ";
			break;
		case (4) :
			std::cout << "Please enter your Darkest Secret: ";
			break;
	}
}

void PrintErrorMessage(const char *ErrorMessage, int i) {
	ClearTerminal();
	PrintLogo();
	std::cout << ErrorMessage << std::endl << std::endl;
	PrintInputMessage(i);
}

void WaitForKeyPress( void ) {
	std::string waitingKeyEnter;

	std::cout << "Please press Enter to go back home..." << std::flush;
	std::getline(std::cin, waitingKeyEnter);
}