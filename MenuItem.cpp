/*****************************************
** File: MenuItem.cpp
** Project: CMSC 202 Project 3
** Author: Sam Tekelemariam
** Date: 10/20/2025
** Section: 10/15 
** E-mail: samuelt5@.umbc.edu
**
** This file contains the implementation of the MenuItem class. This class  
** contains constructors, getters methods for accessing ID, name, price and setters
** for changing name and price. 
**
***********************************************/

#include "MenuItem.h"


// Default Constructor
MenuItem::MenuItem() {
  m_id = 0;
  m_name = "";
  m_price = 0.0;
}

// Overloaded constructor
MenuItem::MenuItem(int id, string name, double price) {
  m_id = id;
  m_name = name;
  m_price = price;
}

// Getters
int MenuItem::GetId() {
  return m_id;
}

string MenuItem::GetName() {
  return m_name;
}

double MenuItem::GetPrice() {
  return m_price;
}

// Setters
void MenuItem::SetName(string name) {
  m_name = name;
}

void MenuItem::SetPrice(double price) {
  m_price = price;
}
