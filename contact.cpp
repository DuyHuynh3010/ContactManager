#include "Contact.h"
#include <iostream>
using namespace std;

Contact::Contact(string n, string p, string e) : name(n), phone(p), email(e) {}

string Contact::getName() { return name; }
string Contact::getPhone() { return phone; }
string Contact::getEmail() { return email; }

void Contact::display() {
    cout << "Name: " << name << ", Phone: " << phone << ", Email: " << email << endl;
}