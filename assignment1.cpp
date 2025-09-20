#include<iostream>
#include<string>
using namespace std;

class contact {
public:
    string name;
    int id;
    string mobileno, emailid, address;
};

class snode {
public:
    contact data;
    snode *next;
    snode(contact c) {
        data = c;
        next = NULL;
    }
};

class CMS_SLL {
    snode *head;
public:
    CMS_SLL() {
        head = NULL;
    }

    void input() {
        contact c;
        cout << "Enter name : ";
        cin >> c.name;
        cout << "Enter id : ";
        cin >> c.id;
        cout << "Enter Mobile Number : ";
        cin >> c.mobileno;
        cout << "Enter Email id : ";
        cin >> c.emailid;
        cout << "Enter address : ";
        cin >> c.address;

        snode *New = new snode(c);
        if (head == NULL) {
            head = New;
        } else {
            snode *temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = New;
        }
    }

    void output() {
        if (head == NULL) {
            cout << "No contacts available!\n";
            return;
        }
        cout << "\n-------------------------------------------------------------\n";
        cout << "| ID  | Name       | Mobile No   | Email        | Address   |\n";
        cout << "-------------------------------------------------------------\n";

        snode *temp = head;
        while (temp != NULL) {
            cout << "| " << temp->data.id << "  | "
                 << temp->data.name << "   | "
                 << temp->data.mobileno << " | "
                 << temp->data.emailid << " | "
                 << temp->data.address << " |\n";
            temp = temp->next;
        }
        cout << "-------------------------------------------------------------\n";
    }

    void search() {
        if (head == NULL) {
            cout << "No contacts available to search!\n";
            cout << "Your list is empty\n";
            return;
        }

        int sid;
        cout << "Enter ID to search: ";
        cin >> sid;

        snode *temp = head;
        bool found = false;
        while (temp != NULL) {
            if (temp->data.id == sid) {
                cout << "\nContact Found:\n";
                cout << "Name: " << temp->data.name << endl;
                cout << "ID: " << temp->data.id << endl;
                cout << "Mobile No: " << temp->data.mobileno << endl;
                cout << "Email: " << temp->data.emailid << endl;
                cout << "Address: " << temp->data.address << endl;
                found = true;
                break;
            }
            temp = temp->next;
        }
        if (!found) {
            cout << "Contact with ID " << sid << " not found!\n";
        }
    }

    void del() {
        if (head == NULL) {
            cout << "Contact list is empty.\n";
            return;
        }

        int did;
        cout << "Enter ID to delete: ";
        cin >> did;

        snode *temp = head;
        snode *prev = NULL;

        while (temp != NULL) {
            if (temp->data.id == did) {
                if (prev == NULL)
                    head = temp->next;
                else
                    prev->next = temp->next;

                delete temp;
                cout << "Contact deleted successfully.\n";
                return;
            }
            prev = temp;
            temp = temp->next;
        }
        cout << "Contact with ID " << did << " not found.\n";
    }

    snode *reverse() {
        snode *prev = NULL;
        snode *curr = head;
        snode *next = NULL;
        while (curr != NULL) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        head = prev;
        cout << "List has been reversed\n";
        return prev;
    }
};

int main() {
    CMS_SLL s;
    char ch;
    do {
        int n;
        cout << "Press 1 for input, Press 2 for output, Press 3 for search, Press 4 for deletion, Press 5 for reversing" << endl;
        cin >> n;
        switch (n) {
        case 1:
            s.input();
            break;
        case 2:
            s.output();
            break;
        case 3:
            s.search();
            break;
        case 4:
            s.del();
            break;
        case 5:
            s.reverse();
            break;
        default:
            cout << "Invalid input\n";
        }
        cout << "Do you want to continue? (y/n): ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');
    return 0;
}
