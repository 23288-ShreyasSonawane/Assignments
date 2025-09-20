#include<iostream>
#include<string>
#include <iomanip>
using namespace std;

struct student {
    int rollno;
    string name;
    float cgpa;
};

class SEIT {
    struct student s[5];

public:

    void input() {
        for (int i = 0; i < 5; i++) {
            cout << "Enter roll number : ";
            cin >> s[i].rollno;
            cin.ignore();

            cout << "Enter Name : ";
            cin >> s[i].name;
            cin.ignore();

            cout << "Enter CGPA : ";
            cin >> s[i].cgpa;
            cin.ignore();
        }
    }

    void display() {
        cout << left
            << setw(7) << "S.N "
            << setw(7) << "Rollno"
            << setw(20) << "Name"
            << setw(15) << "CGPA"
            << endl;
        cout << string(50, '-') << endl;
        int no = 1;

        for (int i = 0; i < 5; i++) {
            cout << left
                << setw(7) << no++
                << setw(7) << s[i].rollno
                << setw(20) << s[i].name
                << setw(15) << s[i].cgpa
                << endl;
        }
    }

    void bubble_sortrn() {
        for (int i = 0; i < 5; i++) {
            for (int j = 0; j < 4 - i; j++) {
                if (s[j].rollno > s[j + 1].rollno) {
                   swap(s[j],s[j+1]);
                }
            }
        }
        cout << "Sorted list is :" << endl;
    }

    void insertion_sortn() {
        for (int i = 1; i < 5; i++) {
            struct student temp = s[i];
            int j = i - 1;
            while (j >= 0 && s[j].name > temp.name) {
                s[j + 1] = s[j];
                j = j - 1;
            }
            s[j + 1] = temp;
        }
        cout << "List is sorted" << endl;
    }

    int studentpartition(int i, int j) {
        struct student pivot = s[i];
        int left = i;
        int right = j;

        while (left < right) {
            while (left <= j && s[left].cgpa <= pivot.cgpa)
                left++;

            while (right >= i && s[right].cgpa > pivot.cgpa)
                right--;

            if (left < right) {
                struct student temp = s[left];
                s[left] = s[right];
                s[right] = temp;
            }
        }
        s[i] = s[right];
        s[right] = pivot;

        return right;
    }

    void quick_sort() {
        int i = 0;
        int j = 4;

        int pivotIndex = studentpartition(i, j);
        cout << "Pivot is at index: " << pivotIndex << endl;

       
    }

    void linear_serach_cgpa() {
        float key;
        cout << "Enter CGPA you want to search : " << endl;
        cin >> key;

        int count = 0;

        for (int i = 0; i < 5; i++) {
            if (s[i].cgpa == key) {
                cout << "Person with CGPA " << key << " found and his roll no is " << s[i].rollno << endl;
                count++;
            }
        }

        if (count == 0) {
            cout << "Person with CGPA " << key << " not found" << endl;
        }
    }

    void binary_searchn() {
        string key;
        cout << "Enter name to search " << endl;
        cin >> key;

        int l = 0;
        int h = 4;

        while (l <= h) {
            int mid = (l + h) / 2;

            if (key == s[mid].name) {
                cout << "Person with name " << s[mid].name << " found and have roll no " << s[mid].rollno << endl;
                return;
            }

            else if (key < s[mid].name) {
                h = mid - 1;
            }
            else if (key > s[mid].name) {
                l = mid + 1;
            }
        }
    }
};

int main() {
    SEIT SE10;
    SE10.input();

    int op;

    do {
        cout << endl << "Which Operation do you want to perform" << endl;
        cout << "1. Display List" << endl;
        cout << "2. Bubble sort" << endl;
        cout << "3. Insertion sort by name" << endl;
        cout << "4. Quick Sort (one partition step)" << endl;
        cout << "5. Linear search" << endl;
        cout << "6. Binary search" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> op;

        switch (op) {
        case 1:
            SE10.display();
            break;

        case 2:
            SE10.bubble_sortrn();
            break;

        case 3:
            SE10.insertion_sortn();
            break;

        case 4:
            SE10.quick_sort();
            break;

        case 5:
            SE10.linear_serach_cgpa();
            break;

        case 6:
            SE10.insertion_sortn();
            SE10.binary_searchn();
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
