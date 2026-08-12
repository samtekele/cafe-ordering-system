/*****************************************
** File: Order.cpp
** Project: CMSC 202 Project 3
** Author: Sam Tekelemariam
** Date: 10/20/2025
** Section: 10/15
** E-mail: samuelt5@.umbc.edu
**
** Implements the Order class, which manages user's orders. Includes functions
** that allows user to add/remove items, calculate totals, and manages order details.
**
**
******************************************/

#include "Order.h"

// Constructor
Order::Order() {
  m_orderId = 0;
  m_subtotal = 0.0;
  m_tax = 0.0;
  m_total = 0.0;
}

// Getters
int Order::GetOrderId() {
  return m_orderId;
}

double Order::GetSubtotal() {
  return m_subtotal;
}

// Returns tax amount
double Order::GetTax() {
  return m_tax;
}

double Order::GetTotal() {
  return m_total;
}

// Returns reference to list of OrderItems 
OrderItemList& Order::GetItems() {
  return m_items;
}

void Order::SetOrderId(int id) {
  m_orderId = id;
}

// Sets unique Id number for order
void Order::AddItem(OrderItem row) {
  m_items.PushBack(row);
}

// Removes all items from order
void Order::ClearItems() {
  m_items.Clear();
}

// Adds an item to order based on menu ID and quantity
bool Order::AddItemByMenuId(Menu menu, int id, int qty) {
  MenuItem* item = menu.FindById(id);
  
  if (item == nullptr || qty <= 0) {
    return false;
  }
  
  OrderItem orderItem(id, qty, item->GetPrice());
  AddItem(orderItem);
  return true;
}

// Returns the OrderItem at specific pos in list
OrderItem Order::At(int index) {
  if (index < 0 || index >= m_items.Count()) {
    return OrderItem();
  }
  return m_items.At(index);
}

// Removes the OrderITem at given index
bool Order::RemoveAt(int index) {
  return m_items.RemoveAt(index);
}

// Recalcs subtotal, tax, and total for order
void Order::RecomputeTotals() {
  m_subtotal = m_items.ComputeSubtotal();
  m_tax = m_subtotal * TAX_MD;
  m_total = m_subtotal + m_tax;
}

