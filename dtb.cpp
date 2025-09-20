#include<iostream>
#include<stack>
using namespace std;

void dtb(int n){
    stack<int> s;

    if(n==0){
        cout<<"0"<<endl;
    }

    while(n>0){
        s.push(n % 2);
        n = n/2;
    }
    while(!s.empty()){
        cout<<s.top();
        s.pop();
    }
}

int main (){
    int decimal;
    cout<<"Enter decimal value "<<endl;
    cin>>decimal;

    cout<<"Binary " <<endl;
    dtb(decimal) ;

    return 0;
}