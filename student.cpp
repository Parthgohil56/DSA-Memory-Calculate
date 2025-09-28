#include <iostream>

using namespace std;

// Template Class: MemoryCalculate
template <typename T>
class MemoryCalculate {
private:
    T id;
    string name;

public:
    // Constructor
    MemoryCalculate(T id, string name) : id(id), name(name) {}

    // Display student details
    void display() const {
        cout << "ID: " << id << ", Name: " << name << endl;
    }

    // Getters
    T getId() const {
        return id;
    }

    string getName() const {
        return name;
    }
};

// Student Manager class
template <typename T>
class StudentManager {


public:
    // Add a new student
    void addStudent(T id, string name) {
        students.push_back(MemoryCalculate<T>(id, name));
        cout << "Student added successfully.\n";
    }

    // Display all students
    void displayAllStudents() const {
        if (students.empty()) {
            cout << "No students to display.\n";
            return;
        }

        cout << "\n--- Student List ---\n";
        for (const auto& student : students) {
            student.display();
        }
    }

    // Search student by ID
    void searchStudentById(T id) const {
        for (const auto& student : students) {
            if (student.getId() == id) {
                cout << "Student found: ";
                student.display();
                return;
            }
        }
        cout << "Student with ID " << id << " not found.\n";
    }

    // Remove student by ID
    void removeStudentById(T id) {
        for (auto it = students.begin(); it != students.end(); ++it) {
            if (it->getId() == id) {
                students.erase(it);
                cout << "Student with ID " << id << " removed successfully.\n";
                return;
            }
        }
        cout << "Student with ID " << id << " not found. Cannot remove.\n";
    }
};

// Main Function
int main() {
    StudentManager<int> manager;
    int choice, id;
    string name;

    do {
        cout << "\n--- Student Management Menu ---\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student by ID\n";
        cout << "4. Remove Student by ID\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter Student ID: ";
            cin >> id;
            cin.ignore(); // ignore leftover newline
            cout << "Enter Student Name: ";
            getline(cin, name);
            manager.addStudent(id, name);
            break;

        case 2:
            manager.displayAllStudents();
            break;

        case 3:
            cout << "Enter ID to search: ";
            cin >> id;
            manager.searchStudentById(id);
            break;

        case 4:
            cout << "Enter ID to remove: ";
            cin >> id;
            manager.removeStudentById(id);
            break;

        case 5:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 5);

    return 0;
}
