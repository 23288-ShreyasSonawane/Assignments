#include<iostream>
#include<string>
using namespace std;

struct empl
{

    string name;
    int age;
    float salary;

    void input(){

        cout<<"Enter name :"<<endl;
        cin>>name;

        cout<<"Enter age"<<endl;
        cin>>age;

        cout<<"Enter salary"<<endl;
        cin>>salary;
    }

    void output(){

        cout<<"Name of employee is : "<< name<<endl;
        cout<<"Age of employee is : "<< age<< endl;
        cout<<"Salary of employee is : "<< salary<< endl;
    }
};

    class  employee{
        public:
        
        empl e;
    };

    int main(){

        employee e1;
        e1.e.input();
        e1.e.output();

        return 0;
    }
