#include <iostream>
#include <string>
#include <iomanip>
using namespace std;


class Books {
public:
    string bname;
    int bid;
    string bauthor;
    string bpublication;
    int byear;
};


class dnode {
public:
    Books data;
    dnode* next;
    dnode* prev;

    dnode(Books b) {
        data = b;
        next = NULL;
        prev = NULL;
    }
};

class LMS_DLL {
    dnode* head;

public:
    LMS_DLL() {
        head = NULL;
    }

    void create() {
        char ans = 'Y';
        dnode* temp = NULL;
        dnode* last = NULL;

        while (ans == 'Y' || ans == 'y') {
            Books b;
            cout << "Enter Book name: ";
            cin >> b.bname;
            cout << "Enter author of book: ";
            cin >> b.bauthor;
            cout << "Enter id of the book: ";
            cin >> b.bid;
            cout << "Enter publication of book: ";
            cin >> b.bpublication;
            cout << "Enter Publication year of book: ";
            cin >> b.byear;

            dnode* n1 = new dnode(b);

            if (head == NULL) {
                head = n1;
                last = head;
            } else {
                last->next = n1;
                n1->prev = last;
                last = n1;
            }

            cout << "Do you want to add more? (Y/N): ";
            cin >> ans;
        }
    }

    void insert() {
        int choice;
        cout << "1. Insert at beginning" << endl;
        cout << "2. Insert at end" << endl;
        cout << "3. Insert at position" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        Books b;
        cout << "Enter Book name: ";
        cin >> b.bname;
        cout << "Enter author of book: ";
        cin >> b.bauthor;
        cout << "Enter id of the book: ";
        cin >> b.bid;
        cout << "Enter publication of book: ";
        cin >> b.bpublication;
        cout << "Enter Publication year of book: ";
        cin >> b.byear;

        dnode* n1 = new dnode(b);

        if (choice == 1) {
            n1->next = head;
            if (head != NULL)
                head->prev = n1;
            head = n1;
        } else if (choice == 2) {
            dnode* temp = head;
            if (head == NULL) {
                head = n1;
                return;
            }
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = n1;
            n1->prev = temp;
        } else if (choice == 3) {
            int pos;
            cout << "Enter position: ";
            cin >> pos;

            if (pos == 1) {
                n1->next = head;
                if (head != NULL)
                    head->prev = n1;
                head = n1;
                return;
            }

            dnode* temp = head;
            for (int i = 1; i < pos - 1 && temp != NULL; i++) {
                temp = temp->next;
            }

            if (temp == NULL || temp->next == NULL) {
                cout << "Position out of bounds. Inserting at end." << endl;
                insert();
                return;
            }

            n1->next = temp->next;
            temp->next->prev = n1;
            temp->next = n1;
            n1->prev = temp;
        }
    }

void display() {
    int ch;
    cout << "1. Forward display" << endl;
    cout << "2. Reverse display" << endl;
    cout << "Enter your choice: ";
    cin >> ch;

    if (head == NULL) {
        cout << "List is empty" << endl;
        return;
    }

    cout << left
         << setw(5) << "No"
         << setw(20) << "prevId"
         << setw(20) << "Name"
         << setw(15) << "Author"
         << setw(30) << "Publication"
         << setw(20) << "nextId"
         << endl;
    cout << string(117, '-') << endl;

    int no = 1;

    if (ch == 1) { // Forward display
        dnode* temp = head;
        while (temp != NULL) {
            string previd = (temp->prev == NULL) ? "NULL" : "&" + temp->prev->data.bname;
            string nextid = (temp->next == NULL) ? "NULL" : "&" + temp->next->data.bname;

            cout << left
                 << setw(5) << no++
                 << setw(20) << previd
                 << setw(20) << temp->data.bname
                 << setw(15) << temp->data.bauthor
                 << setw(30) << temp->data.bpublication
                 << setw(20) << nextid
                 << endl;

            temp = temp->next;
        }

    } else if (ch == 2) { // Reverse display
        dnode* temp = head;
        while (temp->next != NULL) temp = temp->next; // Go to last node

        while (temp != NULL) {
            string previd = (temp->prev == NULL) ? "NULL" : "&" + temp->prev->data.bname;
            string nextid = (temp->next == NULL) ? "NULL" : "&" + temp->next->data.bname;

            cout << left
                 << setw(5) << no++
                 << setw(20) << previd
                 << setw(20) << temp->data.bname
                 << setw(15) << temp->data.bauthor
                 << setw(30) << temp->data.bpublication
                 << setw(20) << nextid
                 << endl;

            temp = temp->prev;
        }
    }

    cout << string(117, '-') << endl;
}

    void search()
    {
        int choice;
        cout << "Search by:" << endl;
        cout << "1.Name" << endl;
        cout << "2.ID" << endl;
        cout << "3.Publication" << endl;
        cout << "4.Publication Year" << endl;
        cout << "5.Author" << endl;
        cin >> choice;

        if (head == NULL)
        {
            cout << "List is empty, cannot search." << endl;
            return;
        }

        string s;
        int id, year;
        dnode* temp = head;
        bool found = false;

        switch (choice)
        {
        case 1:
            cout << "Enter Book name to search: ";
            cin >> s;
            while (temp != NULL)
            {
                if (temp->data.bname == s)
                {
                    cout << "Found Book: " << temp->data.bname << " (ID: " << temp->data.bid << ")" << endl;
                    found = true;
                }
                temp = temp->next;
            }
            break;

        case 2:
            cout << "Enter Book ID to search: ";
            cin >> id;
            while (temp != NULL)
            {
                if (temp->data.bid == id)
                {
                    cout << "Found Book: " << temp->data.bname << " (ID: " << temp->data.bid << ")" << endl;
                    found = true;
                }
                temp = temp->next;
            }
            break;

        case 3:
            cout << "Enter Publication to search: ";
            cin >> s;
            while (temp != NULL)
            {
                if (temp->data.bpublication == s)
                {
                    cout << "Found Book: " << temp->data.bname << " (" << temp->data.bpublication << ")" << endl;
                    found = true;
                }
                temp = temp->next;
            }
            break;

        case 4:
            cout << "Enter Publication Year to search: ";
            cin >> year;
            while (temp != NULL)
            {
                if (temp->data.byear == year)
                {
                    cout << "Found Book: " << temp->data.bname << " (" << temp->data.byear << ")" << endl;
                    found = true;
                }
                temp = temp->next;
            }
            break;

        case 5:
            cout << "Enter Author to search: ";
            cin >> s;
            while (temp != NULL)
            {
                if (temp->data.bauthor == s)
                {
                    cout << "Found Book: " << temp->data.bname << " (Author: " << temp->data.bauthor << ")" << endl;
                    found = true;
                }
                temp = temp->next;
            }
            break;

        default:
            cout << "Invalid choice!" << endl;
        }

        if (!found)
            cout << "No matching book found." << endl;
    }
   
    void del()
    {
        int choice;
        cout << "From where do you want to delete book:" << endl;
        cout << "1.Head" << endl;
        cout << "2.End" << endl;
        cout << "3.Mid (by position)" << endl;
        cin >> choice;

        if (head == NULL)
        {
            cout << "List is empty, nothing to delete." << endl;
            return;
        }

        if (choice == 1)
        {
            dnode* temp = head;
            head = head->next;
            if (head != NULL)
                head->prev = NULL;
            cout << "Deleted book: " << temp->data.bname << endl;
            delete temp;
        }
        else if (choice == 2)
        {
            dnode* temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            if (temp->prev != NULL)
                temp->prev->next = NULL;
            else
                head = NULL;
            cout << "Deleted book: " << temp->data.bname << endl;
            delete temp;
        }
        else if (choice == 3)
        {
            int pos;
            cout << "Enter the position to delete (starting from 1): ";
            cin >> pos;

            if (pos == 1)
            {
                dnode* temp = head;
                head = head->next;
                if (head != NULL)
                    head->prev = NULL;
                cout << "Deleted book: " << temp->data.bname << endl;
                delete temp;
                return;
            }

            dnode* temp = head;
            int currentPos = 1;
            while (temp != NULL && currentPos < pos)
            {
                temp = temp->next;
                currentPos++;
            }

            if (temp == NULL)
            {
                cout << "Position out of range." << endl;
                return;
            }

            temp->prev->next = temp->next;
            if (temp->next != NULL)
                temp->next->prev = temp->prev;

            cout << "Deleted book: " << temp->data.bname << endl;
            delete temp;
        }
        else
        {
            cout << "Invalid choice!" << endl;
        }
    }


    void reverse() {
        if (head == NULL) {
            cout << "List is empty" << endl;
            return;
        }

        dnode* curr = head;
        dnode* temp = NULL;

        while (curr != NULL) {
            temp = curr->prev;
            curr->prev = curr->next;
            curr->next = temp;
            curr = curr->prev;
        }

        if (temp != NULL)
            head = temp->prev;

        cout << "List reversed successfully." << endl;
    }
};

// Main function
int main() {
    LMS_DLL l;
    int op;

    do {
        cout << endl << "----Library Management System----" << endl;
        cout << "1. Create new" << endl;
        cout << "2. Insert Book" << endl;
        cout << "3. Display Books" << endl;
        cout << "4. Search Books" << endl;
        cout << "5. Delete Books" << endl;
        cout << "6. Reverse Books" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> op;

        switch (op) {
            case 1:
                     l.create();
                    break;
            case 2: 
                    l.insert(); 
                    break;
            case 3:
                    l.display(); 
                    break;
            case 4:
                    l.search(); 
                    break;
            case 5:
                    l.del(); 
                    break;
            case 6: 
                    l.reverse(); 
                    break;
            case 7: 
                    cout << "Exiting program..." << endl; 
                    break;

            default: 
                    cout << "Invalid Choice. Try again!" << endl;
        }
    } while (op != 7);

    return 0;
}

/*                                                      OUTPUT

  ----Library Management System----
1. Create new
2. Insert Book
3. Display Books
4. Search Books
5. Delete Books
6. Reverse Books
7. Exit
Enter your choice: 1
Enter Book name: Chavva
Enter author of book: Sawant
Enter id of the book: 12345
Enter publication of book: Mehta 
Enter Publication year of book: 1997
Do you want to add more? (Y/N): n

----Library Management System----
1. Create new
2. Insert Book
3. Display Books
4. Search Books
5. Delete Books
6. Reverse Books
7. Exit
Enter your choice: 2
1. Insert at beginning
2. Insert at end
3. Insert at position
Enter your choice: 2
Enter Book name: C++
Enter author of book: Bajrne 
Enter id of the book: 67890
Enter publication of book: Wesely
Enter Publication year of book: 1985

----Library Management System----
1. Create new
2. Insert Book
3. Display Books
4. Search Books
5. Delete Books
6. Reverse Books
7. Exit
Enter your choice: 2
1. Insert at beginning
2. Insert at end
3. Insert at position
Enter your choice: 2
Enter Book name: OOP
Enter author of book: E.B.
Enter id of the book: 24680
Enter publication of book: McGraw
Enter Publication year of book: 1999

----Library Management System----
1. Create new
2. Insert Book
3. Display Books
4. Search Books
5. Delete Books
6. Reverse Books
7. Exit
Enter your choice: 2
1. Insert at beginning
2. Insert at end
3. Insert at position
Enter your choice: 3
Enter Book name: Programming
Enter author of book: Bjarne
Enter id of the book: 13579
Enter publication of book: Wesely
Enter Publication year of book: 2008
Enter position: 3

----Library Management System----
1. Create new
2. Insert Book
3. Display Books
4. Search Books
5. Delete Books
6. Reverse Books
7. Exit
Enter your choice: 2
1. Insert at beginning
2. Insert at end
3. Insert at position
Enter your choice: 3
Enter Book name: Hindu
Enter author of book: Desai
Enter id of the book: 89991
Enter publication of book: Rajhans
Enter Publication year of book: 1988
Enter position: 2

----Library Management System----
1. Create new
2. Insert Book
3. Display Books
4. Search Books
5. Delete Books
6. Reverse Books
7. Exit
Enter your choice: 3
1. Forward display
2. Reverse display
Enter your choice: 1
No   prevId              Name                Author         Publication                   nextId
---------------------------------------------------------------------------------------------------------------------
1    NULL                Chavva              Sawant         Mehta                         &Hindu
2    &Chavva             Hindu               Desai          Rajhans                       &C++
3    &Hindu              C++                 Bajrne         Wesely                        &Programming
4    &C++                Programming         Bjarne         Wesely                        &OOP
5    &Programming        OOP                 E.B.           McGraw                        NULL
---------------------------------------------------------------------------------------------------------------------

----Library Management System----
1. Create new
2. Insert Book
3. Display Books
4. Search Books
5. Delete Books
6. Reverse Books
7. Exit
Enter your choice: 3
1. Forward display
2. Reverse display
Enter your choice: 2
No   prevId              Name                Author         Publication                   nextId
---------------------------------------------------------------------------------------------------------------------
1    &Programming        OOP                 E.B.           McGraw                        NULL                
2    &C++                Programming         Bjarne         Wesely                        &OOP
3    &Hindu              C++                 Bajrne         Wesely                        &Programming
4    &Chavva             Hindu               Desai          Rajhans                       &C++
5    NULL                Chavva              Sawant         Mehta                         &Hindu
---------------------------------------------------------------------------------------------------------------------

----Library Management System----
1. Create new
2. Insert Book
3. Display Books
4. Search Books
5. Delete Books
6. Reverse Books
7. Exit
Enter your choice: 3
1. Forward display
2. Reverse display
Enter your choice: 1
No   prevId              Name                Author         Publication                   nextId
---------------------------------------------------------------------------------------------------------------------
1    NULL                Chavva              Sawant         Mehta                         &Hindu
2    &Chavva             Hindu               Desai          Rajhans                       &C++
3    &Hindu              C++                 Bajrne         Wesely                        &Programming
4    &C++                Programming         Bjarne         Wesely                        &OOP
5    &Programming        OOP                 E.B.           McGraw                        NULL
---------------------------------------------------------------------------------------------------------------------

----Library Management System----
1. Create new
2. Insert Book
3. Display Books
4. Search Books
5. Delete Books
6. Reverse Books
7. Exit
Enter your choice: 4
Search by:
1.Name
2.ID
3.Publication
4.Publication Year
5.Author
2
Enter Book ID to search: 89991
Found Book: Hindu (ID: 89991)

----Library Management System----
1. Create new
2. Insert Book
3. Display Books
4. Search Books
5. Delete Books
6. Reverse Books
7. Exit
Enter your choice: 5
From where do you want to delete book:
1.Head
2.End
3.Mid (by position)
3
Enter the position to delete (starting from 1): 3
Deleted book: C++

----Library Management System----
1. Create new
2. Insert Book
3. Display Books
4. Search Books
5. Delete Books
6. Reverse Books
7. Exit
Enter your choice: 3
1. Forward display
2. Reverse display
Enter your choice: 1
No   prevId              Name                Author         Publication                   nextId
---------------------------------------------------------------------------------------------------------------------
1    NULL                Chavva              Sawant         Mehta                         &Hindu
2    &Chavva             Hindu               Desai          Rajhans                       &Programming        
3    &Hindu              Programming         Bjarne         Wesely                        &OOP
4    &Programming        OOP                 E.B.           McGraw                        NULL
---------------------------------------------------------------------------------------------------------------------

----Library Management System----
1. Create new
2. Insert Book
3. Display Books
4. Search Books
5. Delete Books
6. Reverse Books
7. Exit
Enter your choice: 6
List reversed successfully.

----Library Management System----
1. Create new
2. Insert Book
3. Display Books
4. Search Books
5. Delete Books
6. Reverse Books
7. Exit
Enter your choice: 3
1. Forward display
2. Reverse display
Enter your choice: 1
No   prevId              Name                Author         Publication                   nextId
---------------------------------------------------------------------------------------------------------------------
1    NULL                OOP                 E.B.           McGraw                        &Programming
2    &OOP                Programming         Bjarne         Wesely                        &Hindu
3    &Programming        Hindu               Desai          Rajhans                       &Chavva
4    &Hindu              Chavva              Sawant         Mehta                         NULL
---------------------------------------------------------------------------------------------------------------------

----Library Management System----
1. Create new
2. Insert Book
3. Display Books
4. Search Books
5. Delete Books
6. Reverse Books
7. Exit
Enter your choice: 7
Exiting program...
*/
