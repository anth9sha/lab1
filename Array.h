#ifndef LAB1_ARRAY_H
#define LAB1_ARRAY_H

template<typename T>
class Array {
private:
    T* arr;
    int size = 0;

public:
    Array();
    Array(int inputSize);
    ~Array();

    T* getElement(int index) { return arr+index; }
    T& operator[](int index) { return arr[index]; }
    int getSize() { return size; }
    void pushFront(T value);
    void pushBack(T value);
    void remove(int index);
    void resize(int inputSize);
    void insert(T value, int index);
    void swap(int index1, int index2);
};

template<typename T>
Array<T>::Array() {
    arr = new T[1];
}

template<typename T>
Array<T>::Array(int inputSize) {
    arr = new T[inputSize];
}

template<typename T>
Array<T>::~Array() {
    delete[] arr;
    arr = nullptr;
}

template<typename T>
void Array<T>::pushFront(T value) {
    T* temp = new T[size+1];
    for (int i = 0; i < size; i++) {
        temp[i+1] = arr[i];
    }
    temp[0] = value;
    delete[] arr;
    arr = temp;
    size++;
}

template<typename T>
void Array<T>::pushBack(T value) {
    T* temp = new T[size+1];
    for (int i = 0; i < size; i++) {
        temp[i] = arr[i];
    }
    temp[size] = value;
    delete[] arr;
    arr = temp;
    size++;
}


template<typename T>
void Array<T>::remove(int index) {
    if (index >= size || index < 0) {
        return;
    }
    T* temp = new T[size-1];
    for (int i = 0; i < index; i++) {
        temp[i] = arr[i];
    }
    for (int i = index; i < size-1; i++) {
        temp[i] = arr[i+1];
    }
    delete[] arr;
    arr = temp;
    size--;
}

template<typename T>
void Array<T>::resize(int inputSize) {
    if (inputSize < 0) {
        return;
    }
    T* temp = new T[inputSize];
    for (int i = 0; i < inputSize && i < size; i++) {
        temp[i] = arr[i];
    }
    if (inputSize > size) {
        for (int i = size; i < inputSize; i++) {
            temp[i] = 0;
        }
    }
    delete[] arr;
    arr = temp;
    size = inputSize;
}

template<typename T>
void Array<T>::insert(T value, int index) {
    if (index < 0) {
        return;
    }
    if (index >= size) {
        pushBack(value);
    }
    T* temp = new T[size+1];
    for (int i = 0; i < index; i++) {
        temp[i] = arr[i];
    }
    temp[index] = value;
    for (int i = index; i < size; i++) {
        temp[i+1] = arr[i];
    }
    delete[] arr;
    arr = temp;
    size++;
}

template<typename T>
void Array<T>::swap(int index1, int index2) {
    if (index1 < 0 || index2 >= size) {
        return;
    }
    T temp = arr[index1];
    arr[index1] = arr[index2];
    arr[index2] = temp;
}



#endif //LAB1_ARRAY_H