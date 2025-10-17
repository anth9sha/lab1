#include <iostream>
#include <string>
#include <ctime>
#include "List.h"
#include "Array.h"
#include "station.h"
#include "Windows.h"
#undef max

using namespace std;

void workWithList() {
    auto* list = new List<int>();
    int choice = -1;

    while (choice != 6) {
        cout << endl << "Меню списка:\n";
        cout << "1. Заполнить данными\n";
        cout << "2. Вставить элемент\n";
        cout << "3. Удалить элемент по индексу\n";
        cout << "4. Обмен элементов\n";
        cout << "5. Вывести список\n";
        cout << "6. Назад\n";
        cout << "Выберите опцию: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int subChoice;
                cout << "1. С клавиатуры\n2. N случайных элементов\nВыберите: ";
                cin >> subChoice;
                if (subChoice == 1) {
                    int n, val;
                    cout << "Сколько элементов добавить? ";
                    cin >> n;
                    for (int i = 0; i < n; i++) {
                        cout << "Элемент " << i+1 << ": ";
                        cin >> val;
                        list->pushBack(val);
                    }
                } else if (subChoice == 2) {
                    int n, maxVal;
                    cout << "Сколько случайных элементов? ";
                    cin >> n;
                    cout << "Максимальное значение: ";
                    cin >> maxVal;
                    for (int i = 0; i < n; i++) {
                        list->pushBack(rand() % (maxVal+1));
                    }
                }
                break;
            }
            case 2: {
                int val, index;
                cout << "Введите значение: ";
                cin >> val;
                cout << "Введите индекс для вставки: ";
                cin >> index;
                list->insert(val, index);
                break;
            }
            case 3: {
                int index;
                cout << "Введите индекс для удаления: ";
                cin >> index;
                list->remove(index);
                break;
            }
            case 4: {
                int index1, index2;
                cout << "Введите два индекса для обмена: ";
                cin >> index1 >> index2;
                list->swap(index1, index2);
                break;
            }
            case 5: {
                cout << "Список: ";
                Node<int>* curr = list->getHead();
                while (curr) {
                    cout << curr->value << " ";
                    curr = curr->next;
                }
                cout << endl;
                break;
            }
            case 6:
                delete list;
                
                break;
            default:
                cout << "Неверный ввод!\n";
        }
    }
}

void workWithArray() {
    auto* array = new Array<int>();
    int choice = -1;

    while (choice != 6) {
        cout << endl << "Меню массива:\n";
        cout << "1. Заполнить данными\n";
        cout << "2. Вставить элемент\n";
        cout << "3. Удалить элемент по индексу\n";
        cout << "4. Обмен элементов\n";
        cout << "5. Вывести массив\n";
        cout << "6. Назад\n";
        cout << "Выберите опцию: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int subChoice;
                cout << "1. С клавиатуры\n2. N случайных элементов\nВыберите: ";
                cin >> subChoice;
                if (subChoice == 1) {
                    int n, val;
                    cout << "Сколько элементов добавить? ";
                    cin >> n;
                    for (int i = 0; i < n; i++) {
                        cout << "Элемент " << i+1 << ": ";
                        cin >> val;
                        array->pushBack(val);
                    }
                } else if (subChoice == 2) {
                    int n, maxVal;
                    cout << "Сколько случайных элементов? ";
                    cin >> n;
                    cout << "Максимальное значение: ";
                    cin >> maxVal;
                    for (int i = 0; i < n; i++) {
                        array->pushBack(rand() % (maxVal + 1));
                    }
                }
                break;
            }
            case 2: {
                int val, index;
                cout << "Введите значение: ";
                cin >> val;
                cout << "Введите индекс для вставки: ";
                cin >> index;
                array->insert(val, index);
                break;
            }
            case 3: {
                int index;
                cout << "Введите индекс для удаления: ";
                cin >> index;
                array->remove(index);
                break;
            }
            case 4: {
                int index1, index2;
                cout << "Введите два индекса для обмена: ";
                cin >> index1 >> index2;
                array->swap(index1, index2);
                break;
            }
            case 5: {
                cout << "Массив: ";
                for (int i = 0; i < array->getSize(); i++) {
                    cout << (*array)[i] << " ";
                }
                cout << endl;
                break;
            }
            case 6:
                delete array;
                
                break;
            default:
                cout << "Неверный ввод!\n";
        }
    }
}

void workWithStation() {
    station st;
    int choice = -1;
    while (choice != 2) {
        cout << endl << "Меню сортировочной станции:\n";
        cout << "1. Ввести выражение и получить ОПН\n";
        cout << "2. Назад\n";
        cout << "Выберите опцию: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1: {
                string input;
                cout << "Введите выражение (разделяя элементы пробелами): ";
                input = st.getStr();
                string rpn = st.RPN(input);
                cout << "ОПН: " << rpn << endl;
                break;
            }
            case 2:
                
                break;
            default:
                cout << "Неверный ввод!\n";
        }
    }
}

void showMenu() {
    int choice = -1;
    while (choice != 0) {
        cout << endl << "Главное меню:\n";
        cout << "1. Работа со списком\n";
        cout << "2. Работа с массивом\n";
        cout << "3. Работа с сортировочной станцией\n";
        cout << "0. Выход\n";
        cout << "Выберите опцию: ";
        cin >> choice;

        switch (choice) {
            case 1:
                
                workWithList();
                break;
            case 2:
                
                workWithArray();
                break;
            case 3:
                
                workWithStation();
                break;
            case 0:
                exit(0);
            default:
                cout << "Неверный ввод!\n";
        }
    }
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    srand(time(NULL));
    showMenu();
    return 0;
}