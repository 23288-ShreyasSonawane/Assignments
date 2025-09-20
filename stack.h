#ifndef STACK
#define STACK

#include <iostream>
using namespace std;

template <class S>
class node {
public:
    S data;
    node<S>* next;
};

template <class S>
class stack {
private:
    node<S>* top;

public:
    stack();            
    void push(S val);
    S pop();
    S peek();
    bool isEmpty();
};

#include "stack.cpp"   

#endif
