#include <iostream>
#include <string>

using namespace std;

class BankAccount
{
private:
	string ownerName;
	double balance;

public:
	BankAccount(string name, double initialBalance) {
		balance = initialBalance;
		ownerName = name;
	}
	double deposit(double amount) {
		balance += amount;
		return balance;
	}
	double withdraw(double amount) {
		if (amount > balance) {
			cout << "Fonds insuffisants pour le retrait de " << amount << "Euros." << endl;
			return balance;
		}
		balance -= amount;
		return balance;
	}
	double getBalance() {
		return balance;
	}
};