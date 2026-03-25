#include <iostream>
using namespace std;

class Student {
public:
    int id;
    string name;
    float marks;

    void add() {
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << "\nID: " << id;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }
};

int main() {
    Student s;
    int choice, searchId;

    do {
        cout << "\nSTUDENT MANAGEMENT SYSTEM\n";
        cout << "1. Add Student\n";
        cout << "2. Display Student\n";
        cout << "3. Search Student\n";
        cout << "4. Update Marks\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                s.add();
                break;

            case 2:
                s.display();
                break;

            case 3:
                cout << "Enter ID to search: ";
                cin >> searchId;
                if(searchId == s.id)
                    s.display();
                else
                    cout << "Student not found!\n";
                break;

            case 4:
                cout << "Enter ID to update: ";
                cin >> searchId;
                if(searchId == s.id) {
                    cout << "Enter new marks: ";
                    cin >> s.marks;
                    cout << "Updated successfully!\n";
                } else {
                    cout << "Student not found!\n";
                }
                break;

            case 5:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while(choice != 5);

    return 0;
}