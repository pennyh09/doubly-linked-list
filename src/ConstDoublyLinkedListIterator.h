//
// Created by mfbut on 11/24/2019.
//

#ifndef DLLPROJECT_CONSTDOUBLYLINKEDLISTITERATOR_H
#define DLLPROJECT_CONSTDOUBLYLINKEDLISTITERATOR_H

#include <iterator>
#include "DoublyLinkedNode.h"
#include "DoublyLinkedListOutOfBoundsError.h"

template<typename T>
class ConstDoublyLinkedListIterator {
public:
    using iterator_category = std::bidirectional_iterator_tag;
    using iterator_concept = std::bidirectional_iterator_tag;
    using value_type = T;
    using reference = const value_type&;
    using pointer = const value_type*;
    using difference_type = ptrdiff_t;

    ConstDoublyLinkedListIterator(DoublyLinkedNode<T>* curNode) : curNode(curNode) {}



    //are the two iterators equal?
    bool operator==(const ConstDoublyLinkedListIterator<T>& rhs) const {
            if (curNode == rhs ) {
                return true;
            }else {
                return false;
            }

    }

    //are the two iterators different?
    bool operator!=(const ConstDoublyLinkedListIterator<T>& rhs) const {
        if (curNode != rhs ) {
            return true;
        }else {
            return false;
        }

    }

    //is the iterator safe to dereference?
    explicit operator bool() const;

    //go to the next element
    ConstDoublyLinkedListIterator<T>& operator++() {
        curNode = curNode -> next;
        return *this

    } //pre
    const ConstDoublyLinkedListIterator<T> operator++(int) {
        ConstDoublyLinkedListIterator<T> old(*this);
        curNode = curNode -> next;
        return old;

    }; //post

    //go to the previous element
    ConstDoublyLinkedListIterator<T>& operator--() {
        curNode = curNode -> prev;
        return curNode;
    } //pre
    const ConstDoublyLinkedListIterator<T> operator--(int) {
        ConstDoublyLinkedListIterator<T> old(*this);
        curNode = curNode -> prev;
        return old;
    } //post

    //get a reference to the value
    [[nodiscard]] reference operator*() const {
        return curNode->value;
    }

private:
    DoublyLinkedNode<T>* curNode;
};

#endif //DLLPROJECT_CONSTDOUBLYLINKEDLISTITERATOR_H
