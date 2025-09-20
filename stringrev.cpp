#include<iostream>
#include<stack>
#include<string>
using namespace std;

string reverse(string st){
    stack<char> s;

    for (char ch : st) {
        s.push(ch);
    }
    string reversed = "";
    while(!s.empty()){
        reversed = reversed + s.top();
        s.pop();
    }
    return reversed;
}

int main(){
    string input = "INDIA";
    string reversed = reverse(input);

    cout<<"Before "<<input<<endl;
    cout<<"After "<<reversed<<endl;

    return 0;
}



