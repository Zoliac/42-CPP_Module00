#include "Account.hpp"
#include <iostream>
#include <iomanip>
#include <ctime>

//Initialising static member variables

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

Account::Account(int initial_deposit){
	this->_nbDeposits = 0;
	this->_nbWithdrawals = 0;
	this->_accountIndex = this->getNbAccounts();
	this->_amount = initial_deposit;

	Account::_totalAmount += initial_deposit;
	Account::_displayTimestamp();
	std::cout << "index:" << this->_accountIndex << ";amount:" << this->checkAmount();
	std::cout << ";created" << std::endl;
	Account::_nbAccounts++;
}

Account::~Account( void ) {
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";amount:" << checkAmount() << ";closed" << std::endl;
	return ;
}

int Account::getNbAccounts(){
	return(Account::_nbAccounts);
}

int Account::getTotalAmount(){
	return(Account::_totalAmount);
}

int Account::getNbDeposits(){
	return(Account::_totalNbDeposits);
}

int Account::getNbWithdrawals(){
	return(Account::_totalNbWithdrawals);
}

int Account::checkAmount() const {
	return(this->_amount);
}

void Account::displayAccountsInfos(){
	_displayTimestamp();
	std::cout << "accounts:" << Account::getNbAccounts() << ";total:" << \
		Account::getTotalAmount() << ";deposits:" << Account::getNbDeposits() << \
		";withdrawals:" << Account::getNbWithdrawals() << std::endl ;
	return ;
}

void Account::_displayTimestamp(){
	std::time_t timeNow = std::time(NULL);
	struct std::tm* ptm = std::localtime(&timeNow);

	std::cout << '[';
	std::cout << (ptm->tm_year + 1900);

	if (ptm->tm_mon + 1 < 10)
		std::cout << '0';
	std::cout << (ptm->tm_mon + 1);

	if (ptm->tm_mday < 10)
		std::cout << '0';
	std::cout << ptm->tm_mday;

	std::cout << '_';

	if (ptm->tm_hour < 10)
		std::cout << '0';
	std::cout << ptm->tm_hour;

	if (ptm->tm_min < 10)
		std::cout << '0';
	std::cout << ptm->tm_min;

	if (ptm->tm_sec < 10)
		std::cout << '0';
	std::cout << ptm->tm_sec;

	std::cout << "] ";
}

void Account::makeDeposit(int deposit){
	this->_nbDeposits++;
	Account::_displayTimestamp();
	std::cout << "index:" << this->_accountIndex << ";p_amount:" << this->_amount <<\
		";deposit:" << deposit << ";amount:" << this->_amount + deposit << ";nb_deposits:" << this->_nbDeposits << std::endl;
	this->_amount += deposit;
	Account::_totalNbDeposits++;
	Account::_totalAmount += deposit;
}

bool Account::makeWithdrawal(int withdrawal){
	_displayTimestamp();
	std::cout << "index:" << this->_accountIndex << ";p_amount:" << this->_amount;
	if (this->_amount >= withdrawal){
		this->_nbWithdrawals++;
		Account::_totalNbWithdrawals++;
		std::cout << ";withdrawal:" << withdrawal << ";amount:" << this->checkAmount() - withdrawal << \
			";nb_withdrawals:" << this->_nbWithdrawals << std::endl;
		this->_amount -= withdrawal;
		Account::_totalAmount -= withdrawal;
		return true;
	}
	else{
		std::cout << ";withdrawal:refused" << std::endl;
		return false;
	}
}

void Account::displayStatus() const {
	_displayTimestamp();
	std::cout << "index:" << this->_accountIndex << ";amount:" << this->_amount << \
		";deposits:" << this->_nbDeposits << ";withdrawals:" << this->_nbWithdrawals << std::endl;
	return ;
}