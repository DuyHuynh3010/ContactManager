#include "ContactManager.h"
#include <iostream>
using namespace std;

int main() {
    ContactManager cm;
    int choice;
    do {
        cout << "\n1. Add Contact\n2. Display All\n3. Search\n4. Delete\n5. Exit\nChoice: ";
        cin >> choice;
        if (choice == 1) {
            string n, p, e;
            cout << "Enter name: "; cin >> n;
            cout << "Enter phone: "; cin >> p;
            cout << "Enter email: "; cin >> e;
            cm.addContact(Contact(n, p, e));
        } else if (choice == 2) {
            cm.displayContacts();
        } else if (choice == 3) {
            string n;
            cout << "Enter name: "; cin >> n;
            cm.searchContact(n);
        } else if (choice == 4) {
            string n;
            cout << "Enter name: "; cin >> n;
            cm.deleteContact(n);
        }
    } while (choice != 5);
    return 0;
}