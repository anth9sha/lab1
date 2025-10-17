#include <iostream>
#include <string>
#include <sstream>

#include "station.h"
#include "Stack.h"
#include "Array.h"

using namespace std;

string station::getStr() {
    string input;
    getline(cin, input);
    return input;
}

bool station::isNumber(string s) {
    try {
        stoi(s);
        return true;
    } catch (...) {
        return false;
    }
}


int station::priority(string c) {
    if (c == "(") return 1;
    if (c == "+" || c == "-") return 2;
    if (c == "*" || c == "/") return 3;
    if (c == "sin" || c == "cos") return 4;
    if (c == "^") return 5;
    return 0;
}


string station::RPN(string input) {
    string output;
    Stack<string> stack;
    Array<string> tokens;
    stringstream ss(input);
    string token;
    while (ss >> token) {
        tokens.pushBack(token);
    }

    for (int i = 0; i < tokens.getSize(); i++) {
        if (isNumber(tokens[i])) {
            output += tokens[i] + " ";
        } else {
            if (priority(tokens[i]) == 4) {
                stack.push(tokens[i]);
            } else {
                if (stack.size() == 0) {
                    stack.push(tokens[i]);
                } else{
                    if (priority(tokens[i]) != 1 && priority(tokens[i]) != 0) {
                        while (stack.size() != 0 && priority(stack.getLastValue()) >= priority(tokens[i]) &&
                               stack.getLastValue() != "(" &&
                               tokens[i] != "^") {
                            output += stack.getLastValue() + " ";
                            stack.pop();
                        }
                        stack.push(tokens[i]);
                    }
                    if (priority(tokens[i]) == 1) {
                        stack.push(tokens[i]);
                    }
                    if (tokens[i] == ")") {
                        while (stack.size() != 0 && stack.getLastValue() != "(") {
                            output += stack.getLastValue() + " ";
                            stack.pop();
                        }
                        stack.pop();
                        if (priority(stack.getLastValue()) == 4) {
                            output += stack.getLastValue() + " ";
                            stack.pop();
                        }
                    }
                }
            }
        }
    }
    while (stack.size() != 0) {
        output += stack.getLastValue() + " ";
        stack.pop();
    }
    return output;
}