//
// Created by mfbut on 11/24/2019.
//

#ifndef DLLPROJECT_DOUBLYLINKEDLISTITERATOR_H
#define DLLPROJECT_DOUBLYLINKEDLISTITERATOR_H

#include <iterator>
#include "DoublyLinkedNode.h"

template<typename T>
class DoublyLinkedList;

template <typename T>
class DoublyLinkedListIterator {
public:
 using iterator_category = std::bidirectional_iterator_tag;
 using iterator_concept  = std::bidirectional_iterator_tag;
 using value_type = T;
 using reference = value_type&;
 using const_reference = const value_type&;
 using pointer = value_type*;
 using const_pointer = const value_type*;
 using difference_type = ptrdiff_t;

 friend class DoublyLinkedList<T>;


 DoublyLinkedListIterator(DoublyLinkedNode<T>* current) {
  curNode = current;
 }


 //are the two iterators equal?
 bool operator==(const DoublyLinkedListIterator<T>& rhs) const{
  return curNode == rhs.curNode;
 }//done

 //are the two iterators different?
 bool operator!=(const DoublyLinkedListIterator<T>& rhs) const {
  return curNode != rhs.curNode;
 }//done

 //is the iterator safe to dereference?
 explicit operator bool() const {
  //we want to first dereference to see whether or not it actually points
  // to the front or the start
  if (curNode != nullptr) {
   return true;
  }else {
   return false;
  }

 }//done

 //go to the next element
 DoublyLinkedListIterator<T>& operator++() {
  if ( curNode != nullptr && curNode->next != nullptr ) {
   curNode = curNode->next;
   return *this;
  }else {
   throw DoublyLinkedListEmptyError();
  }
  //the return type signifies that we need to return a reference
  //to the iterator so we need to return the entire iterator itseld
  //not just the current node that the iterator is pointing to
  //the iterator is a pointer to curNode
 }//pre

 const DoublyLinkedListIterator<T> operator++(int) {
  if (curNode->next != nullptr && curNode != nullptr) {
   DoublyLinkedListIterator<T> old (*this);
   curNode = curNode->next;
   return old;
  }else {
   throw DoublyLinkedListEmptyError();;
  }

 }//post

 //go to the previous element
 DoublyLinkedListIterator<T>& operator--() {
  if (curNode->prev != nullptr && curNode != nullptr) {
   curNode = curNode->prev;
   return *this;
  }else {
   throw DoublyLinkedListEmptyError();;
  }
 }; //pre

 const DoublyLinkedListIterator<T> operator--(int) {
  if (curNode->prev != nullptr && curNode != nullptr) {
   DoublyLinkedListIterator<T> old (*this);
   curNode = curNode->prev;
   return old;
  }else {
   throw DoublyLinkedListEmptyError();;
  }

 }//post

 //get a reference to the value
 [[nodiscard]] const_reference operator*() const {
  return curNode->value;
 }

 [[nodiscard]] reference operator*() {

  if (curNode != nullptr) {
   return curNode->value;
  }else {
   throw DoublyLinkedListEmptyError();;
  }

 }

  DoublyLinkedNode<T>*& getCurNode() {

   return curNode;
// we want alias of curNode( which curNode is a pointer that points to a node0

  };

  const DoublyLinkedNode<T>*& getCurNode() const {
  return curNode;
  }

 private:
  DoublyLinkedNode<T>* curNode;
};



#endif //DLLPROJECT_DOUBLYLINKEDLISTITERATOR_H



