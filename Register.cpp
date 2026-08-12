/*****************************************
** File: Register.cpp
** Project: CMSC 202 Project 3
** Author: Sam Tekelemariam
** Date: 10/20/2025
** Section: 10/15
** E-mail: samuelt5@.umbc.edu
**
** This file implements the Register class. Which manages overall
** order system. Provides functions for loading menu, running main loop,
** and handling orders.
**
**
***********************************************/



#include "Register.h"

// Default Construtor
Register::Register() {
  m_nextOrderId = STARTING_ORDER;
}

// Loads the menu data
void Register::LoadMenu(string filename) {
  m_menu.LoadMenu(filename);
}

// Runs the main loop 
void Register::Run() {
  
  bool exit = false;

  // Keep running until user enters 0
  while (!exit) {
    ShowRegisterMenu();
    int choice;
    cin >> choice;
    
    switch (choice) {
    case 1:
      m_menu.PrintMenu();
      break;
    case 2:
      AddItemFlow();
      break;
    case 3:
      RemoveItemFlow();
      break;
    case 4:
      PrintOrder();
      break;
    case 5:
      CheckoutFlow();
      break;
    case 0:
      exit = true;
      break;

      // Input Validation
    default:
      cout << "Invalid , Retry" << endl;
    }
  }
}

void Register::ShowRegisterMenu() {
  cout << "\n== REGISTER ==\n"
       << "1) Show menu\n"
       << "2) Add item\n"
       << "3) Remove item\n"
       << "4) View current order\n"
       << "5) Checkout\n"
       << "0) Exit\n"
       << "Choice: ";
}

void Register::PrintOrder() {
  cout << "\n== CURRENT ORDER #" << m_order.GetOrderId() << " ==\n";
  if (m_order.GetItems().IsEmpty()) {
    cout << "(no items)\n";
    return;
  }

  cout << left << setw(4) << "#"
       << left << setw(20) << "Item"
       << right << setw(6) << "Qty"
       << right << setw(10) << "Unit"
       << right << setw(12) << "Line Total" << "\n";
  cout << string(52, '-') << "\n";

  for (int i = 0; i < m_order.GetItems().Count(); i++) {
    OrderItem it = m_order.At(i);
    MenuItem* mi = m_menu.FindById(it.GetMenuItemId());
    string name = mi ? mi->GetName() : string("(unknown)");

    cout << left << setw(4) << (i + 1)
	 << left << setw(20) << name
	 << right << setw(6) << it.GetQty()
	 << right << setw(10) << fixed << setprecision(2)
	 << it.GetUnitPrice()
	 << right << setw(12) << fixed << setprecision(2)
	 << it.GetLineTotal()
	 << "\n";
  }

  cout << string(52, '-') << "\n";
  cout << right << setw(30) << "Subtotal:"
       << right << setw(22) << fixed << setprecision(2)
       << m_order.GetSubtotal() << "\n";
  cout << right << setw(30) << "Tax:"
       << right << setw(22) << fixed << setprecision(2)
       << m_order.GetTax() << "\n";
  cout << right << setw(30) << "Total:"
       << right << setw(22) << fixed << setprecision(2)
       << m_order.GetTotal() << "\n";
}

// Starts a new order
void Register::StartNewOrder() {
  m_order.ClearItems();
  m_nextOrderId++;
  m_order.SetOrderId(m_nextOrderId);
  RecomputeTotals();
}

// Recalcs the subtotal, tax, and total
void Register::RecomputeTotals() {
  m_order.RecomputeTotals();
}

// Works the proccess of adding item
void Register::AddItemFlow() {
  m_menu.PrintMenu();
  cout << "Enter menu choice: ";
  int choice;
  cin >> choice;

  // Find selected menun by ID
  MenuItem* item = m_menu.FindById(choice);
  if (item == nullptr) {
    cout << "Invalid choice or quantity" << endl;
    return;
  }
  // Asks user for quantity
  cout << "Enter quantity: ";
  int qty;
  cin >> qty;
  
  if (qty <= 0) {
    cout << "Invalid choice or quantity" << endl;
    return;
  }
  // Add item to order and recalc the order totals
  m_order.AddItemByMenuId(m_menu, choice, qty);
  RecomputeTotals();

  cout << "Added." << endl;
}

// Works the process of removing an item from order
void Register::RemoveItemFlow() {
  
  if (m_order.GetItems().IsEmpty()) {
    cout << "Order is empty." << endl;
    return;
  }

  // Displays current order
  PrintOrder();
  cout << "Enter line number to remove: ";
  int line;
  cin >> line;

  // Validation
  if (line <= 0 || line > m_order.GetItems().Count()) {
    cout << "Invalid Line Number" << endl;
    return;
  }

  bool removed = m_order.RemoveAt(line - 1);
  
  if (removed) {
    RecomputeTotals();
    cout << "Removed" << endl;
  } else {
    cout << "Failed to remove" << endl;
  }
}

// Works the checkout process
void Register::CheckoutFlow() {
  if (m_order.GetItems().IsEmpty()) {
    cout << "Order is empty. Cannot checkout." << endl;
    return;
  }
  // Display the current order
  PrintOrder();

  
  cout << "*** CHECKOUT COMPLETE ***" << endl;

  StartNewOrder();

}
