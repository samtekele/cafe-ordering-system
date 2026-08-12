/*****************************************
** File: OrderItem.cpp
** Project: CMSC 202 Project 3
** Author: Sam Tekelemariam
** Date: 10/20/2025
** Section: 10/15
** E-mail: samuelt5@.umbc.edu
**
** This file implements the OrderItem class, which represents
** an individual item withing the order. 
**
**
***********************************************/


#include "OrderItem.h"

// Default Constructor
OrderItem::OrderItem() {
  m_menuItemId = 0;
  m_qty = 0;
  m_unitPrice = 0.0;
  m_lineTotal = 0.0;
}

OrderItem::OrderItem(int menuItemId, int qty, double unitPrice) {
  m_menuItemId = menuItemId;
  m_qty = qty;
  m_unitPrice = unitPrice;
  RecomputeLineTotal();
}

// Getters
int OrderItem::GetMenuItemId() {
  return m_menuItemId;
}

// Returns quantity
int OrderItem::GetQty() {
  return m_qty;
}

// Returns the unit price
double OrderItem::GetUnitPrice() {
  return m_unitPrice;
}

double OrderItem::GetLineTotal() {
  return m_lineTotal;
}

// Setters
void OrderItem::SetMenuItemId(int id) {
  m_menuItemId = id;
}

// Sets the quantity
void OrderItem::SetQty(int qty) {
  m_qty = qty;
  RecomputeLineTotal();
}

// Sets the unit price
void OrderItem::SetUnitPrice(double price) {
  m_unitPrice = price;
  RecomputeLineTotal();
}

// Recalculates the line total
void OrderItem::RecomputeLineTotal() {
  m_lineTotal = m_qty * m_unitPrice;
}
