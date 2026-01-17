#include <iostream>
#include <vector>
using namespace std;

vector<string> name, roll, course, clas, contact;

void enter() {
    int ch;
    cout << "How many students do you want to enter? ";
    cin >> ch;

    for (int i = 0; i < ch; i++) {
        string n, r, c, cl, con;

        cout << "\nEnter data of student " << name.size() + 1 << endl;
        cout << "Enter Name: "; cin >> n;
        cout << "Enter Roll No: "; cin >> r;
        cout << "Enter Course: "; cin >> c;
        cout << "Enter Class: "; cin >> cl;
        cout << "Enter Contact: "; cin >> con;

        name.push_back(n);
        roll.push_back(r);
        course.push_back(c);
        clas.push_back(cl);
        contact.push_back(con);
    }
}

void show() {
    if (name.empty()) {
        cout << "No data entered\n";
        return;
    }

    for (int i = 0; i < name.size(); i++) {
        cout << "\nData of Student " << i + 1 << endl;
        cout << "Name: " << name[i] << endl;
        cout << "Roll No: " << roll[i] << endl;
        cout << "Course: " << course[i] << endl;
        cout << "Class: " << clas[i] << endl;
        cout << "Contact: " << contact[i] << endl;
    }
}

void search() {
    if (name.empty()) {
        cout << "No data entered\n";
        return;
    }

    string r;
    cout << "Enter roll number to search: ";
    cin >> r;

    for (int i = 0; i < roll.size(); i++) {
        if (roll[i] == r) {
            cout << "\nRecord Found\n";
            cout << "Name: " << name[i] << endl;
            cout << "Roll No: " << roll[i] << endl;
            cout << "Course: " << course[i] << endl;
            cout << "Class: " << clas[i] << endl;
            cout << "Contact: " << contact[i] << endl;
            return;
        }
    }

    cout << "Record not found\n";
}

void update() {
    if (name.empty()) {
        cout << "No data entered\n";
        return;
    }

    string r;
    cout << "Enter roll number to update: ";
    cin >> r;

    for (int i = 0; i < roll.size(); i++) {
        if (roll[i] == r) {
            cout << "Enter new Name: "; cin >> name[i];
            cout << "Enter new Roll No: "; cin >> roll[i];
            cout << "Enter new Course: "; cin >> course[i];
            cout << "Enter new Class: "; cin >> clas[i];
            cout << "Enter new Contact: "; cin >> contact[i];
            cout << "Record updated successfully\n";
            return;
        }
    }

    cout << "Record not found\n";
}

void deleterecord() {
    if (name.empty()) {
        cout << "No data entered\n";
        return;
    }

    int ch;
    cout << "Press 1 to delete all records\n";
    cout << "Press 2 to delete specific record\n";
    cin >> ch;

    if (ch == 1) {
        name.clear();
        roll.clear();
        course.clear();
        clas.clear();
        contact.clear();
        cout << "All records deleted\n";
    }
    else if (ch == 2) {
        string r;
        cout << "Enter roll number to delete: ";
        cin >> r;

        for (int i = 0; i < roll.size(); i++) {
            if (roll[i] == r) {
                name.erase(name.begin() + i);
                roll.erase(roll.begin() + i);
                course.erase(course.begin() + i);
                clas.erase(clas.begin() + i);
                contact.erase(contact.begin() + i);
                cout << "Record deleted successfully\n";
                return;
            }
        }
        cout << "Record not found\n";
    }
    else {
        cout << "Invalid choice\n";
    }
}

int main() {
    int value;
    while (true) {
        cout << "\nPress 1 to enter data" << endl;
        cout << "Press 2 to show data" << endl;
        cout << "Press 3 to search data" << endl;
        cout << "Press 4 to update data" << endl;
        cout << "Press 5 to delete data" << endl;
        cout << "Press 6 to exit" << endl;
        cin >> value;

        switch (value) {
            case 1: enter(); break;
            case 2: show(); break;
            case 3: search(); break;
            case 4: update(); break;
            case 5: deleterecord(); break;
            case 6: exit(0); break;
            default: cout << "Invalid input" << endl;
            break;
        }
    }
}
