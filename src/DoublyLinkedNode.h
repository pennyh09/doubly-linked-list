//
// Created by mfbut on 2/11/2019.
//

#ifndef LINKEDLIST_DOUBLELINKEDNODE_H
#define LINKEDLIST_DOUBLELINKEDNODE_H

template<typename T>
friend class DoublyLinkedList;

template<typename T>
class DoublyLinkedNode {
 friend class DoublyLinkedList<T>;

 public:
    DoublyLinkedNode(DoublyLinkedNode<T>* next,DoublyLinkedNode<T>* prev, T value ) :
 next(next),prev(prev),value(value) {};




 private:
DoublyLinkedNode<T>* prev;
DoublyLinkedNode<T>* next;
 T value;

};

#endif //LINKEDLIST_DOUBLELINKEDNODE_H
