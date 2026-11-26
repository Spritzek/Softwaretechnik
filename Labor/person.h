
// Deklaration der Person-Klasse

#pragma once
#include <iostream>
#include <ostream>

#include "defs.h"
#include <string>
using namespace std;

class Person {
//private:
    string  _name;
    string  _surname;
    Date    _dob = {};
public:
    /*
     * Virtueller Destruktor: Dadurch wird Person zu einer polymorphen Klasse.
     * Das ist Voraussetzung für die die Overrides in der VCustomer Klasse.
     */
    virtual ~Person() {
        cout << _name << endl;
    };

    virtual void init();

    //Funktion zum Setzen des Vornamens
    virtual void setName(string name);

    /*
     * Hinweis zu [[nodiscard]]: Attribut kennzeichnet,
     * dass es nur Sinn ergibt, die Methode aufzurufen,
     * wenn der Return-Value auch angenommen wird.
     * Eine Methode aufzurufen ohne den Return-Value
     * anzunehmen, ist ein Programming-Error.
     *
     * https://stackoverflow.com/a/76489653/33311276
     */

    // Funktion zum Abrufen des Vornamens
    [[nodiscard]] string name() const;

    // Funktion zum Setzen des Nachnamens
    virtual void setSurname(string surname);

    // Funktion zum Abrufen des Nachnamens
    [[nodiscard]] string surname() const;

    // Funktion zum Setzen und Prüfen des Geburtsdatums
    virtual void setDob(unsigned int day, MONTH month, int year);

    // Funktion zum Abrufen des Geburtsdatums
    [[nodiscard]] Date dob() const;
};
