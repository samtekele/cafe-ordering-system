/*****************************************
** File: Menu.cpp
** Project: CMSC 202 Project 3
** Author: Sam Tekelemariam
** Date: 10/20/2025
** Section: 10/15
** E-mail: samuelt5@.umbc.edu
**
** This file contains the implementation of the Menu class, which manages
** the menu items. It allows user to load menu data from file, find items by ID,
** and print menu in formatted way. 
**
**
***********************************************/


#include "Menu.h"
#include <fstream>
#include <iomanip>
#include <iostream>
using namespace std;

// Open the file
void Menu::LoadMenu(string filename) {
    ifstream fin(filename);
    if (!fin) {
        cout << "Failed to open menu file: " << filename << endl;
        return;
    }

    // Define variables to hold id, name, price
    int id;
    string name;
    double price;

    // Read item from file and skip commas
    while (fin >> id) {             
        fin.ignore(1);              

        getline(fin, name, ',');    

        fin >> price;               
        fin.ignore(1);             

        MenuItem item(id, name, price);
        m_items.push_back(item);
    }

    fin.close();
}

// Go through all menu items and check if id matches
MenuItem* Menu::FindById(int id) {

  for (size_t i = 0; i < m_items.size(); i++) {
        if (m_items[i].GetId() == id)
            return &m_items[i];
    }
    return nullptr;
}

// Print menu in formatted way
void Menu::PrintMenu() {
    for (size_t i = 0; i < m_items.size(); i++) {
      cout << left << setw(WID_ID) << m_items[i].GetId() << right << setw(WID_NAME) << m_items[i].GetName()
	   << right << setw(WID_PRICE) << "$" << fixed << setprecision(2)
             << m_items[i].GetPrice() << "\n";
    }
}
