//
// Created by mfbut on 2/11/2019.
//

#ifndef LINKEDLIST_DOUBLYLINKEDLIST_H
#define LINKEDLIST_DOUBLYLINKEDLIST_H

#include <vector>
#include <memory>
#include "DoublyLinkedNode.h"
#include "DoublyLinkedListEmptyError.h"
#include "ConstDoublyLinkedListIterator.h"
#include "DoublyLinkedListIterator.h"
#include "ConstReverseDoublyLinkedIterator.h"
#include "ReverseDoublyLinkedListIterator.h"

template<typename T>

class DoublyLinkedList {
public:
    using Node_Ptr = DoublyLinkedNode<T>*;

    using iterator = DoublyLinkedListIterator<T>; //put the type of your iterator here
    using const_iterator = ConstDoublyLinkedListIterator<T>; //put the type of your const iterator here
    using reverse_iterator = ReverseDoublyLinkedListIterator<T>; //put the type of your reverse iterator here
    using const_reverse_iterator = ConstReverseDoublyLinkedListIterator<T>;
    //put the type of your const reverse iterator here




    //create a Doubly Linked List that has the same values
    //as in the vector and in the same order
    explicit DoublyLinkedList(const std::vector<T>& values) {
        Head = nullptr;
        Tail = nullptr;
        for (int i = 0 ; i < values.size(); ++i) {
            if (Head == nullptr) {
                curNode = new DoublyLinkedNode<T>(nullptr,Tail ,values[i]);//curNode next is tai
                Tail = curNode;
                Head = curNode;
            }else {
                curNode = new DoublyLinkedNode<T>(nullptr, Tail,values[i]); //curNode prev is tail
                Tail -> next = curNode;
                Tail = curNode;

            }

        }
    }//done

    //create an empty DoublyLinkedList
    DoublyLinkedList() {
        //what is a empty doubly linked list?




    }


    virtual ~DoublyLinkedList();

    //remove all of the elements from your list
    void clear() {
            Head = nullptr;
            Tail = nullptr;
            Size = 0;

    }//does it mean to delete everything in the list or we can just,

    //get a reference to the front element in the list
    const T& front() const {
        return Head->value;
    }//done

    T& front() {
        return Head->value;
    } //done

    //get a reference to the last element in the list
    [[nodiscard]] const T& back() const {
        return Tail->value;
    }

    [[nodiscard]] T& back() {
        return Tail->value;
    }

    //add a value to the front of the list
    void push_front(const T& value) {
        Node_Ptr headCopy = Head ;
         Head = new DoublyLinkedNode<T>(headCopy, nullptr , value);
        headCopy -> prev = Head;
    };

    //add a value to the back of the list
    void push_back(const T& value) {
        Node_Ptr tailCopy = Tail ;
        Tail = new DoublyLinkedNode<T>(nullptr, tailCopy , value);
        tailCopy -> next = Tail;
    }

    //is the list empty?
    [[nodiscard]] bool empty() const {
        if (Head == nullptr) {
            return true;
    }else {
        return false;
    }
    };

    //return the number of elements in the list
    [[nodiscard]] int size() const {
        return Size;
    };

    //return a constant bidirectional iterator to the front of the list
    [[nodiscard]] const_iterator begin() const {
        return const_iterator(Head);
    };

    [[nodiscard]] const_iterator end() const {
        return const_iterator(Tail);
    };

    //return a nonconstant bidirectional iterator to the front of the list
    [[nodiscard]] iterator begin() {
        iterator front =  Iterator(Head);
        return front;
    };

    [[nodiscard]] iterator end() {
        return terator(Tail);;
    };

    [[nodiscard]] const_reverse_iterator crbegin() const {
        const_reverse_iterator constReverseFront =
            return constReverseFront;

    };

    [[nodiscard]] const_reverse_iterator crend() const {
        const_reverse_iterator constReverseBack =
            return constReverseBack;
    };

    [[nodiscard]] reverse_iterator rbegin() {
        reverse_iterator reversedFront = ReverseDoublyLinkedListIterator(Tail);
        return reversedFront;
    };

    [[nodiscard]] reverse_iterator rend() {
        reverse_iterator reversedBack = ReverseDoublyLinkedListIterator(Head);
        return reversedBack;
    };

    //insert the value at the position in the list
    //I promise not to use the iterator again after the insertion is done
    //An example if we had the list 1 <-> 9 <-> 17
    //And the iterator was pointing to the 9 and we wanted to
    //insert -22 the result would be
    //1 <-> 22 <-> 9 <-> 17
    void insert(iterator& position, const T& value) {
        if (position == begin()) {
            Node_Ptr newNodeToInsert = new DoublyLinkedNode<T>(position.getCurNode(), position.getCurNode()->prev, value);
            position.getCurNode() -> prev = newNodeToInsert;
            Head = newNodeToInsert;
        }else if (position == end()) {
            Node_Ptr newNodeToInsert = new DoublyLinkedNode<T>(nullptr, Tail, value);
            Tail -> next = newNodeToInsert;
            Tail = newNodeToInsert;


        }else if (position.getCurNode() != nullptr && position.getCurNode() -> next != nullptr) {
            Node_Ptr newNodeToInsert = new DoublyLinkedNode<T>(position.getCurNode(), position.getCurNode()->prev, value);
            Node_Ptr temp = position.getCurNode() -> prev;
            position.getCurNode() -> prev = newNodeToInsert;
            temp -> next = newNodeToInsert;

        }

    };

    //remove the element at the position pointed to
    //by the iterator.
    //I promise not to use the iterator again after the erase is done
    //An example if we had the list 1 <-> 9 <-> 17
    //And when the wanted to erase the iterator was at the 9
    //1 <-> 17
    void erase(iterator& position) {

        if (position == begin() && position.getCurNode() -> next != nullptr) {
            position.getCurNode() -> next -> prev = nullptr;
            Head = position.getCurNode() -> next;
            delete position.getCurNode();
        } else if (position == end()) {
            throw

        } else if (position.getCurNode() != nullptr &&position.getCurNode() -> prev != nullptr && position.getCurNode() -> next != nullptr) {
            position.getCurNode() -> prev -> next = position.getCurNode() -> next;
            position.getCurNode() -> next -> prev = position.getCurNode() -> prev;
            delete position.getCurNode();
        }else if (position.getCurNode() -> prev == nullptr && position.getCurNode() -> next == nullptr) {
            Head = nullptr;
            Tail = nullptr;
            delete position.getCurNode();
        }


    };


private:
    Node_Ptr curNode;
    Node_Ptr Head;
    Node_Ptr Tail;
    int Size;

};

//write to the stream each element in the list in order
//with a space in between them
template<typename T>
std::ostream& operator<<(std::ostream& out, const DoublyLinkedList<T>& doublyLinkedList) {
    for (auto itr = doublyLinkedList.begin(); itr != doublyLinkedList.end(); ++itr) {
        out << *itr << " ";

    }
 return out;
};

//read elements from the stream as long as it is good
// or until a newline (\n) is encountered
//if a newline is encountered it should be consumed
template<typename T>
std::istream& operator>>(std::istream& in, DoublyLinkedList<T>& doublyLinkedList);

#endif //LINKEDLIST_DOUBLYLINKEDLIST_H
