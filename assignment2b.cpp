#include<iostream>
#include<string>
using namespace std;

class Node{
    public:
    int id;
    string description;
    Node* next;

    Node(){
        next = NULL;
    }
};

class TMS_Q{
    public:
    Node* f;
    Node* r;
    int ctr;
    int nextid;
 TMS_Q(){
        f = NULL;
        r = NULL;
        ctr = 0;
        nextid=1;
        
    }
    bool ISempty(){
        return f==NULL;
    }
    void enqueue(){
        Node* newnode = new Node();
        newnode->id = nextid++;
        cout<<"Enter task description"<<endl;
        getline(cin,newnode->description);

         newnode->next = NULL;
        if (ISempty()) {
            f = r = newnode;
        } else {
            r->next = newnode;
            r = newnode;
        }
        ctr++;
        cout << "Task added successfully with ID " << newnode->id << "."<<endl;
    }

    void dequeue(){
        if(ISempty()){
            cout<<"No task to remove "<<endl;
            return;
        }
        Node* temp= f;
        f=f->next;
        if(f==NULL){
            r= NULL;
        }
        cout<<"Task with id "<< temp->id <<"removed"<<endl;
        delete temp;
        ctr--;
        }

        void display(){
            if(ISempty()){
                cout<<"NO task to display"<<endl;
            }
            Node* temp = f;
            cout<<"Current task list"<<endl;
            while(temp!=NULL){
                cout<<"Task id is "<<temp->id<<" and task is "<<temp->description<<endl;
                temp=temp->next;
            }
            cout<<"Total task"<<ctr;
        }
};

int main() {
    TMS_Q taskQueue;
    int choice;

    do {
        cout << "\n--- Task Management System ---\n";
        cout << "1. Add Task\n";
        cout << "2. Remove Task\n";
        cout << "3. Display Tasks\n";
        cout << "4. Check if Queue is Empty\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // clear newline after choice input

        switch (choice) {
            case 1:
                taskQueue.enqueue();
                break;
            case 2:
                taskQueue.dequeue();
                break;
            case 3:
                taskQueue.display();
                break;
            case 4:
                if (taskQueue.ISempty())
                    cout << "Queue is empty.\n";
                else
                    cout << "Queue is not empty.\n";
                break;
            case 5:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 5);

    return 0;
}