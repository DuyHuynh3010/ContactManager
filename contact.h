#pragma once
#include <string>
using namespace std;

class Contact {
private:
    string name;
    string phone;
    string email;
public:
    Contact(string n, string p, string e);
    string getName();
    string getPhone();
    string getEmail();
    void display();
};