#include<iostream>
using namespace std;

int main()
{
    int a = 5;

    int *ptr = &a;

    ptr;

    cout<<"Value inside a is :"<< a <<endl;
    cout<<"Value inside *ptr is :"<< *ptr << endl;
    cout<<"Address of a is :"<< &ptr << endl;

    return 0;


}