#include<iostream>
using namespace std;

class rectangle{

private :
        int length;
        int width;
public :
        rectangle(int l, int w): length(l),width(w){
            cout<<"Constructor called :"<<endl;
        }

        rectangle(const rectangle &rect){

            cout<<"Copy constructor called"<<endl;
        }

    void display(){
        cout<<"Length and width of rectangle is respectively"<<l<<w
    }

};