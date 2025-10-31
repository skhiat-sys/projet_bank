#include <string>
#include <iostream>
#include "BankAccount.h"

int main() {

	string ownerName;
    BankAccount account(ownerName, 1000.0);

    int choice = 0;
    double amount;

    cout << "Entrez le nom du proprietaire du compte : ";
    cin >> ownerName;
    cout << endl;

    while (choice != 4) {
		cout << "===== COMPTE BANCAIRE DE " << ownerName << " =====" << endl << endl;
        cout << "1 - Deposer de l'argent" << endl;
        cout << "2 - Retirer de l'argent" << endl;
        cout << "3 - Afficher le solde" << endl;
        cout << "4 - Quitter" << endl << endl;
        cout << "Votre choix : ";
        cin >> choice;
        cout << endl;

        if (choice == 1) {
            cout << "Montant a deposer : ";
            cin >> amount;
            account.deposit(amount);
            cout << "Depot effectue." << endl << endl;
        }
        else if (choice == 2) {
            cout << "Montant a retirer : " << endl;
            cin >> amount;
            account.withdraw(amount);
        }
        else if (choice == 3) {
            cout << "Solde actuel : " << account.getBalance() << " EUROS" << endl;
			cout << endl;
        }
        else if (choice != 4) {
            cout << "Choix invalide, veuillez reessayer." << endl;
        }
    }
    cout << "Merci d'avoir utilise le programme !" << endl;
    return 0;
}