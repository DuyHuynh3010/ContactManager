#include "ContactManager.h"
#include <iostream>
#include <fstream>
using namespace std;

ContactManager::ContactManager() { loadFromFile(); }

void ContactManager::addContact(Contact c) {
    contacts.push_back(c);
    saveToFile();
}

void ContactManager::displayContacts() {
    for (auto &c : contacts) c.display();
}

void ContactManager::searchContact(string name) {
    for (auto &c : contacts) {
        if (c.getName() == name) {
            c.display();
            return;
        }
    }
    cout << "Not found!\n";
}

void ContactManager::deleteContact(string name) {
    for (auto it = contacts.begin(); it != contacts.end(); ++it) {
        if (it->getName() == name) {
            contacts.erase(it);
            saveToFile();
            cout << "Deleted!\n";
            return;
        }
    }
    cout << "Not found!\n";
}

void ContactManager::loadFromFile() {
    ifstream in("contacts.txt");
    string n, p, e;
    while (in >> n >> p >> e) {
        contacts.push_back(Contact(n, p, e));
    }
    in.close();
}

void ContactManager::saveToFile() {
    ofstream out("contacts.txt");
    for (auto &c : contacts) {
        out << c.getName() << " " << c.getPhone() << " " << c.getEmail() << "\n";
    }
    out.close();
}