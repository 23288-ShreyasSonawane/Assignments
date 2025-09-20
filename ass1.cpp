#include<iostream>
using namespace std;

class Node
{
    public:
    string content;
    Node* next;

    Node()
    {
        next=NULL;
    }
};

class stack
{
    public:
    Node* top;

    stack()
    {
        top=NULL;
    }

    bool isempty()
    {
        return top==NULL;
    }

    void push(string text)
    {
        Node* New = new Node;
        New->content=text;
        New->next=top;
        top=New;
    }

    string pop()
    {
        if(isempty())
        {
            return "";
        }
        Node* temp=top;
        string val=temp->content;
        top=top->next;
        delete temp;
        return val;
    }

    void clear()
    {
        while(!isempty())
        {
            pop();
        }
    }
};

class Text_editor
{
    public:
    stack undocontent;
    stack redocontent;
    string text="";

    void type(string content)
    {
        undocontent.push(content);
        text+=content+" ";
        redocontent.clear();
    }

    void undo()
    {
        if(!undocontent.isempty())
        {
            string last=undocontent.pop();
            redocontent.push(last);
            if(text.size()>=last.size()+1) 
                text.erase(text.size()-last.size()-1);
        }
        else
        {
            cout<<"Nothing to undo!\n";
        }
    }

    void redo()
    {
        if(!redocontent.isempty())
        {
            string last=redocontent.pop();
            undocontent.push(last);
            text+=last+" ";
        }
        else
        {
            cout<<"Nothing to redo!\n";
        }
    }

    void show()
    {
        cout<<"\nCurrent Text: "<<text<<"\n";
    }
};

int main()
{
    Text_editor t1;
    int choice;
    string word;

    do
    {
        cout<<"\n--- Text Editor Menu ---";
        cout<<"\n1. Type Word";
        cout<<"\n2. Undo";
        cout<<"\n3. Redo";
        cout<<"\n4. Show Text";
        cout<<"\n5. Exit";
        cout<<"\nEnter choice: ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                cout<<"Enter word: ";
                cin>>word;
                t1.type(word);
                break;
            case 2:
                t1.undo();
                break;
            case 3:
                t1.redo();
                break;
            case 4:
                t1.show();
                break;
            case 5:
                cout<<"Exiting...\n";
                break;
            default:
                cout<<"Invalid choice!\n";
        }

    }while(choice!=5);

    return 0;
}
//Process Scheduling System
#include<iostream>
#include<string>
using namespace std;

class process
{
    public:
    string description;
    int id;
    double time;
};

class processQueue
{
    public:
    process queue[5];
    int size=5;
    int front,rare;
    process data;

    //Constructor
    processQueue()
    {
        front=0;
        rare=-1;
    }

    bool isempty()
    {
        if(rare==-1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    bool isfull()
    {
        if(front==size-1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    void enqueue()
    {
        if(isfull())
        {
            cout<<"Queue is Overflow"<<endl;
        }
        else
        {
            cout<<"Enter Process ID:";
            cin>>data.id;
            cout<<"Enter Process Time:";
            cin>>data.time;
            cout<<"Enter process description:";
            cin>>data.description;
            rare++;
            queue[rare]=data;
        }
    }
    void dequeue()
    {
        if(isempty())
        {
            cout<<"Queue is underflow"<<endl;
        }
        else
        {
            front++;
        }   
    }
    void display()
    {
        if(isempty())
        {
            cout<<"Queue is empty"<<endl;
        }
        else
        {
            int temp=0;
            cout<<"----Process Scheduling data----"<<endl;
            while(temp!=5)
            {
                cout<<queue[temp].id<<"\t\t"<<queue[temp].description<<"\t\t"<<queue[temp].time<<endl;
                temp++;
            }
        }
    }
};
int main()
{
    processQueue PQ;
    int choice;
    do
    {
        cout<<"Which operation do you want to perform?"<<endl;
        cout<<"1.Schedule a process\n2.Execute a task\n3.Display All tasks\n4.Exit"<<endl;
        cin>>choice;
        switch(choice)
        {
            case 1:
            {
                PQ.enqueue();
                cout<<"Added the process"<<endl;
                break;
            }
            case 2:
            {
                PQ.dequeue();
                cout<<"Process is executed successfully!"<<endl;
                break;
            }
            case 3:
            {
                PQ.display();
                break;
            }
            case 4:
            {
                cout<<"Exiting..."<<endl;
                break;
            }
        }

    }while(choice!=4);

    return 0;
}