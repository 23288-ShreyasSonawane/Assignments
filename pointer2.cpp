#include<iostream>
#include<string>
using namespace std;

class car{

    string name;
    float cost;
    
    public :
    void getdata(){
        cout<<"Enter name of car"<<endl;
        cin>>name;

        cout<<"Enter cost of car"<<endl;
        cin>>cost;
    }

    void putdata(){

        cout<<"Name of car is :"<< name << endl;
         cout<<"Cost of car is :"<< cost << endl;
    }
};

int main(){

    car c1;
    car *ptr= &c1;

    ptr->getdata();
    ptr->putdata();

    return 0;
}
