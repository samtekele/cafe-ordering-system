/*****************************************
** File: OrderItemList.cpp
** Project: CMSC 202 Project 3
** Author: Sam Tekelemariam
** Date: 10/20/2025
** Section: 10/15
** E-mail: samuelt5@.umbc.edu
**
** This file implements the OrderItemList class, which manages
** a linked list of OrderItems. Provides functions to add and remove items
** calculate subtotal, access items, and clear all items from the list.
**
**
***********************************************/


#include "OrderItemList.h"

// Constructor
OrderItemList::OrderItemList() {
  m_head = nullptr;
  m_tail = nullptr;
  m_size = 0;
}

// Destructor
OrderItemList::~OrderItemList() {
  Clear();
}

// Adds a new OrderItem to the end
void OrderItemList::PushBack(OrderItem item) {
  Node* newNode = new Node(item);
  // If list is empty, point to new node
  if (IsEmpty()) {
    m_head = newNode;
    m_tail = newNode;
  } else {
    m_tail->SetNext(newNode);
    m_tail = newNode;
  }

  m_size = m_size + 1;
}

// Check if linked list is empty
bool OrderItemList::IsEmpty() {
  return m_size == 0;
}


int OrderItemList::Count() {
  return m_size;
}

// Calculates subtotal of all OrderItems 
double OrderItemList::ComputeSubtotal() {
  double sum = 0.0;
  Node* current = m_head;
  
  while (current != nullptr) {
    sum += current->GetData().GetLineTotal();
    current = current->GetNext();
  }
  return sum;
}

void OrderItemList::Clear() {
  Node* current = m_head;
  
  while (current != nullptr) {
    Node* temp = current;
    current = current->GetNext();
    delete temp;
  }
  m_head = nullptr;
  m_tail = nullptr;
  m_size = 0;
}

// Returns OrderItem at specific index in list
OrderItem OrderItemList::At(int index) {
  if (index < 0 || index >= m_size) {
    return OrderItem();
  }
  Node* current = m_head;
  
  for (int i = 0; i < index; i++) {
    current = current->GetNext();
  }
  return current->GetData();
}

// Removes OrderItem at specific index in list
bool OrderItemList::RemoveAt(int index) {
  if (index < 0 || index >= m_size) {
    return false;
  }

  Node* current = m_head;
  Node* prev = nullptr;
  
  // Traverse the list
  for (int i = 0; i < index; i++) {
    prev = current;
    current = current->GetNext();
  }
  
  // Move the head to next node if node to remove is first
  if (prev == nullptr) {
    m_head = current->GetNext();
    if (m_head == nullptr) {
      m_tail = nullptr;
    }
    
    // Remove node from middle or end
  } else {
    prev->SetNext(current->GetNext());
    if (current == m_tail) {
      m_tail = prev;
    }
  }
  delete current;
  m_size--;
  return true;
}
