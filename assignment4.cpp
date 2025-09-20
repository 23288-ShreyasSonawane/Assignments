#include<iostream>
#include<string>
#include<stack>
using namespace std;

struct OperandAndValues
{
    char operand;
    float OperandVal;
};

class expression
{
    public :
    string revString(string IP);
    string InfixToPostfix(string ip);
    string InfixToPrefix(string ip);
    void EvaluatePostfix(string ip);
    void EvaluatePrefix(string ip);
    int precedence(char c);
};

string expression :: revString(string IP)
{
    string rev="";
    int len = IP.length();
    for(int i=len-1; i>=0; i--)
    {
        if(IP[i]=='(')
        {
            rev = rev + ')';
        }
        else if(IP[i]==')')
        {
            rev = rev + '(';
        }
        else
        {
            rev = rev + IP[i];
        }  
    }
    return rev;

}

int expression :: precedence(char c)
{
    if(c=='-' || c=='+') return 1;
    if(c=='/' || c=='*') return 2;
    if(c=='^') return 3;
    return -1;
}

string expression :: InfixToPostfix(string ip)
{
    stack<char>st;
    string result="";

    for(int i=0; i<ip.length(); i++)
    {
        char c=ip[i];

        if((c>='a'&&c<='z') || (c>='A'&&c<='Z') || (c>='0'&&c<='9'))
        {
            result = result + c;
        }

        else if(c=='(')
        {
            st.push(c);
        }

        else if(c==')')
        {
            while(!st.empty() && st.top()!='(')
            {
                result=result+st.top();
                st.pop();
            }
            if(!st.empty()) st.pop();
        }

        else
        {
            while(!st.empty() && precedence(c)<=precedence(st.top()))
            {
                result=result+st.top();
                st.pop();
            }
            st.push(c);
        }
    }

    while(!st.empty())
    {
        result=result+st.top();
        st.pop();
    }

    return result;
}

string expression :: InfixToPrefix(string ip)
{
    string revInput = revString(ip);
    string Ans = revString(InfixToPostfix(revInput));
    return Ans;
}

void expression :: EvaluatePostfix(string ip)
{
    struct OperandAndValues listofoperandvalues[ip.length()];
    stack<float>evaluateAns;

    for(int i=0; i<ip.length(); i++)
    {
        char ch=ip[i];
        listofoperandvalues[i].operand = ch;
        if(ch=='+' || ch=='-' || ch=='*' || ch=='/')
        {
            float a = evaluateAns.top();
            evaluateAns.pop();
            float b = evaluateAns.top();
            evaluateAns.pop();
            float c;
            switch(ch)
            {
                case '+' :
                {
                    c=a+b;
                    break;
                }
                case '-' :
                {
                    c=b-a;
                    break;
                }
                case '*' :
                {
                    c=b*a;
                    break;
                }
                case '/' :
                {
                    c=b/a;
                    break;
                }
            }
            evaluateAns.push(c);
        }
        else
        {
            cout<<"Enter value of '"<<ch<<"' = ";
            cin>> listofoperandvalues[i].OperandVal;
            evaluateAns.push(listofoperandvalues[i].OperandVal);
        }
    }
    cout<<"Answer is : "<<evaluateAns.top()<<endl;
}

void expression :: EvaluatePrefix(string ip)
{
    string revPrefix = revString(ip);
    struct OperandAndValues listofoperandvalues[ip.length()];
    stack<float>evaluateAns;

    for(int i=0; i<revPrefix.length(); i++)
    {
        char ch=revPrefix[i];
        listofoperandvalues[i].operand = ch;
        if(ch=='+' || ch=='-' || ch=='*' || ch=='/')
        {
            float a = evaluateAns.top();
            evaluateAns.pop();
            float b = evaluateAns.top();
            evaluateAns.pop();
            float c;
            switch(ch)
            {
                case '+' :
                {
                    c=a+b;
                    break;
                }
                case '-' :
                {
                    c=a-b;
                    break;
                }
                case '*' :
                {
                    c=b*a;
                    break;
                }
                case '/' :
                {
                    c=a/b;
                    break;
                }
            }
            evaluateAns.push(c);
        }
        else
        {
            cout<<"Enter value of '"<<ch<<"' = ";
            cin>> listofoperandvalues[i].OperandVal;
            evaluateAns.push(listofoperandvalues[i].OperandVal);
        }
    }
    cout<<"Answer is : "<<evaluateAns.top()<<endl;

}

int main()
{
    expression e;
    int choice;
    string InputString, OutputString;
    cout<<"Enter input string : ";
    getline(cin>>ws, InputString);

    do
    {
        cout<<"Enter choice : 1.InfixToPostfix, 2.InfixToPretfix, 3.EvaluatePostfix, 4.EvaluatePretfix, 5.Exit"<<endl;
        cin>>choice;
        switch(choice)
        {
            case 1 :
            OutputString = e.InfixToPostfix(InputString);
            cout<<OutputString<<endl;
            break;

            case 2 :
            OutputString = e.InfixToPrefix(InputString);
            cout<<OutputString<<endl;
            break;
            
            case 3 :
            // OutputString = e.InfixToPrefix(InputString);
            // cout<<OutputString<<endl;
            e.EvaluatePostfix(InputString);
            break;

            case 4 :
            // OutputString = e.InfixToPrefix(InputString);
            // cout<<OutputString<<endl;
            e.EvaluatePrefix(InputString);
            break;

        }
    } while (choice!=5);
    
}