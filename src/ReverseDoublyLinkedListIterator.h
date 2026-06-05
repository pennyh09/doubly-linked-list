//
// Created by mfbut on 11/24/2019.
//

#ifndef DLLPROJECT_REVERSEDOUBLYLINKEDLISTITERATOR_H
#define DLLPROJECT_REVERSEDOUBLYLINKEDLISTITERATOR_H

#include <iterator>
#include "DoublyLinkedNode.h"

template<typename T>
class ReverseDoublyLinkedListIterator {
public:
    using iterator_category = std::bidirectional_iterator_tag;
    using iterator_concept = std::bidirectional_iterator_tag;
    using value_type = T;
    using reference = value_type&;
    using const_reference = const value_type&;
    using pointer = value_type*;
    using const_pointer = const value_type*;
    using difference_type = ptrdiff_t;

    ReverseDoublyLinkedListIterator(DoublyLinkedNode<T>* curNode) : curNode(curNode) {}


    //are the two iterators equal?
    bool operator==(const ReverseDoublyLinkedListIterator<T>& rhs) const {
        if (curNode == rhs) {
            return true;
        }else {
            return false;
        }

    }

    //are the two iterators different?
    bool operator!=(const ReverseDoublyLinkedListIterator<T>& rhs) const {
        if (curNode != rhs) {
            return false;
        }else {
            return true;
        }
    }

    //is the iterator safe to dereference?
    explicit operator bool() const;

    //go to the next element
    ReverseDoublyLinkedListIterator<T>& operator++() {
        curNode = curNode -> prev;
        return *this;
    }//pre
    const ReverseDoublyLinkedListIterator<T> operator++(int) {

    } //post

    //go to the previous element
    ReverseDoublyLinkedListIterator<T>& operator--() {
        if (curNode -> next != nullptr) {
            curNode = curNode -> next;
            return *this;
        }else {
            return *this;
        }
    }//pre

    const ReverseDoublyLinkedListIterator<T> operator--(int) {
        if (curNode -> next != nullptr) {

            curNode = curNode -> next;
            return *this;
        }else {
            return *this;
        }

    } //post

    //get a reference to the value
    [[nodiscard]] const_reference operator*() const {
        return curNode -> value;
    }

    [[nodiscard]] reference operator*() {
        return curNode -> value;
    }

    [[nodiscard]] DoublyLinkedNode<T>*& getCurNode() {
        return curNode;
    }

    [[nodiscard]] const DoublyLinkedNode<T>*& getCurNode() const {
        return curNnode;
    }

private:
    DoublyLinkedNode<T>* curNode;

};



#endif //DLLPROJECT_REVERSEDOUBLYLINKEDLISTITERATOR_H
