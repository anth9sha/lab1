#ifndef LAB1_LIST_H
#define LAB1_LIST_H

template <typename T>
struct Node {
    T value;
    Node* next;
    Node* prev;
    Node(T val);
};

template <typename T>
class List {
private:
    Node<T>* head;
    Node<T>* tail;

public:
    List();
    ~List();

    int size();
    Node<T>* getHead() { return head; };
    Node<T>* getTail() { return tail; };
    void pushFront(T value);
    void pushBack(T value);
    void popFront();
    void popBack();
    void insert(T value, int index);
    void remove(int index);
    void swap(int index1, int index2);
};

template <typename T>
Node<T>::Node(T val) {
    value = val;
    next = prev = nullptr;
}

template<typename T>
List<T>::List() {
    head = tail = nullptr;
}

template<typename T>
List<T>::~List() {
    while (head != nullptr) {
        popBack();
    }
}

template<typename T>
int List<T>::size() {
    Node<T> *curr = head;
    int count = 0;
    while (curr != nullptr) {
        curr = curr->next;
        count++;
    }
    return count;
}

template<typename T>
void List<T>::pushBack(T value) {
    Node<T> *newNode = new Node<T>(value);
    if (head == nullptr) {
        head = tail = newNode;
    }
    else {
        newNode->prev = tail;
        tail->next = newNode;
        tail = newNode;
    }
}

template<typename T>
void List<T>::pushFront(T value) {
    Node<T> *newNode = new Node<T>(value);
    if (head == nullptr) {
        head = tail = newNode;
    }
    else {
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }
}

template<typename T>
void List<T>::popBack() {
    if (tail == nullptr) {
        return;
    }
    Node<T> *temp = tail->prev;
    if (temp != nullptr) {
        temp->next = nullptr;
    } else {
        head = nullptr;
    }
    delete tail;
    tail = temp;
}

template<typename T>
void List<T>::popFront() {
    if (head == nullptr) {
        return;
    }
    Node<T> *temp = head->next;
    if (temp != nullptr) {
        temp->prev = nullptr;
    } else {
        tail = nullptr;
    }
    delete head;
    head = temp;
}

template<typename T>
void List<T>::insert(T value, int index) {
    if (index == 0) {
        pushFront(value);
        return;
    }
    if (index >= size()) {
        pushBack(value);
        return;
    }
    Node<T> *temp = head;
    for (int i = 0; i < index-1; i++) {
        temp = temp->next;
    }
    Node<T> *newNode = new Node<T>(value);
    newNode->next = temp->next;
    newNode->prev = temp;
    temp->next->prev = newNode;
    temp->next = newNode;
}

template<typename T>
void List<T>::remove(int index) {
    if (index == 0) {
        popFront();
        return;
    }
    if (index >= size()) {
        popBack();
        return;
    }
    Node<T> *temp = head;
    for (int i = 0; i < index; i++) {
        temp = temp->next;
    }
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    delete temp;
}


template<typename T>
void List<T>::swap(int index1, int index2) {
    if (index1 <0 || index2 < 0 || index1 == index2 || index1 >= size() || index2 >= size()) {
        return;
    }
    Node<T> *first = head;
    for (int i = 0; i < index1; i++) {
        first = first->next;
    }
    Node<T> *second = head;
    for (int i = 0; i < index2; i++) {
        second = second->next;
    }
    Node<T> *next1 = first->next;
    Node<T> *next2 = second->next;
    Node<T> *prev1 = first->prev;
    Node<T> *prev2 = second->prev;

    if (next1 == second) {
        first->next = next2;
        first->prev = second;
        second->next = first;
        second->prev = prev1;
        if (prev1) prev1->next = second;
        if (next2) next2->prev = first;
    } else {
        if (prev1) prev1->next = second;
        if (next1) next1->prev = second;
        if (prev2) prev2->next = first;
        if (next2) next2->prev = first;

        first->prev = prev2;
        first->next = next2;
        second->prev = prev1;
        second->next = next1;
    }

    if (first == head) {
        head = second;
    }
    else if (second == head) {
        head = first;
    }

    if (first == tail) {
        tail = second;
    }
    else if (second == tail) {
        tail = first;
    }
}


#endif //LAB1_LIST_H