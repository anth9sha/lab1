#ifndef LAB1_STACK_H
#define LAB1_STACK_H
#include "List.h"

template<typename T>
class Stack {
private:
    List<T> list;
public:
    void push(T value);
    void pop();
    int size() { return list.size(); }
    T* getLast() { return list.getTail(); }
    T& getLastValue() { return list.getTail()->value; }

};

template<typename T>
void Stack<T>::pop() {
    list.popBack();
}

template<typename T>
void Stack<T>::push(T value) {
    list.pushBack(value);
}


#endif //LAB1_STACK_H