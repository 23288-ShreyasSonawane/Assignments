#include <iostream>
#include "stack.h"
using namespace std;

template <class S>
stack<S>::stack() {
    top = nullptr;
}

template <class S>
void stack<S>::push(S val) {
    node<S>* temp = new node<S>();
    temp->data = val;
    temp->next = top;
    top = temp;
}

template <class S>
S stack<S>::pop() {
    if (isEmpty()) {
        cout << "Stack Underflow\n";
        return '\0';   
    }
    node<S>* temp = top;
    S val = temp->data;
    top = top->next;
    delete temp;
    return val;
}

template <class S>
S stack<S>::peek() {
    if (isEmpty())
        return '\0';  
    return top->data;
}

template <class S>
bool stack<S>::isEmpty() {
    return top == nullptr;
}
