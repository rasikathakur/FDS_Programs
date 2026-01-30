#include <iostream>
#include <string>
using namespace std;

struct Student {
    int rollNumber;
    string name;
    float marks;
    Student* left;
    Student* right;
};

class StudentResultManager {
private:
    Student* root;

    // Helper function to create a new student node
    Student* createStudentNode(int roll, string name, float marks) {
        Student* newNode = new Student;
        newNode->rollNumber = roll;
        newNode->name = name;
        newNode->marks = marks;
        newNode->left = newNode->right = nullptr;
        return newNode;
    }

    // Helper function to insert a student record into the BST
    Student* insertStudent(Student* node, int roll, string name, float marks) {
        if (node == nullptr) {
            return createStudentNode(roll, name, marks);
        }
        if (roll < node->rollNumber) {
            node->left = insertStudent(node->left, roll, name, marks);
        } else if (roll > node->rollNumber) {
            node->right = insertStudent(node->right, roll, name, marks);
        }
        return node;
    }

    // Helper function to display student records in inorder traversal
    void displayInorder(Student* node) {
        if (node != nullptr) {
            displayInorder(node->left);
            cout << "Roll Number: " << node->rollNumber << ", Name: " << node->name << ", Marks: " << node->marks << endl;
            displayInorder(node->right);
        }
    }

public:
    StudentResultManager() {
        root = nullptr;
    }

    // Function to insert a student record
    void insert(int roll, string name, float marks) {
        root = insertStudent(root, roll, name, marks);
    }

    // Function to display all student records
    void displayRecords() {
        cout << "Student Records:" << endl;
        displayInorder(root);
    }
};

int main() {
    StudentResultManager resultManager;
    int choice, roll;
    string name;
    float marks;

    do {
        cout << "\nStudent Result Management System\n";
        cout << "1. Add Student Record\n";
        cout << "2. Display All Records\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Roll Number: ";
                cin >> roll;
                cout << "Enter Name: ";
                cin.ignore();
                getline(cin, name);
                cout << "Enter Marks: ";
                cin >> marks;
                resultManager.insert(roll, name, marks);
                break;
            case 2:
                resultManager.displayRecords();
                break;
            case 3:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice! Please enter again.\n";
        }
    } while (choice != 3);

    return 0;
}
