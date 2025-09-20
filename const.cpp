#include<iostream>
using namespace std;

class rectangle{

    int length;
    int width;

    public:

    rectangle( int l, int w)
    {
        length=l;
        width=w;

        cout<<"Area of rectangle is : "<<l*w<<endl;
    }
     
};

int main(){

    rectangle r1(7,17);

    return 0;
}