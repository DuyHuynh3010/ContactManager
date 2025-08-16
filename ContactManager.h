#pragma once
#include "Contact.h"
#include <vector>
#include <string>
using namespace std;

class ContactManager {
private:
    vector<Contact> contacts;
    void loadFromFile();
    void saveToFile();
public:
    ContactManager();
    void addContact(Contact c);
    void displayContacts();
    void searchContact(string name);
    void deleteContact(string name);
};