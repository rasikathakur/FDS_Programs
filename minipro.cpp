						   #include <iostream>
#include <string>
#include <queue> // For calculating average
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

    // Helper function to calculate the average marks
    float calculateAverage(Student* node, float& totalMarks, int& count) {
        if (node != nullptr) {
            calculateAverage(node->left, totalMarks, count);
            totalMarks += node->marks;
            count++;
            calculateAverage(node->right, totalMarks, count);
        }
        return totalMarks / count;
    }

    // Helper function to find the topper student
    Student* findTopper(Student* node) {
        if (node == nullptr || node->right == nullptr)
            return node;
        return findTopper(node->right);
    }

    // Helper function to find the fail students
    void findFailStudents(Student* node, float passMarks, vector<Student*>& failStudents) {
        if (node != nullptr) {
            findFailStudents(node->left, passMarks, failStudents);
            if (node->marks < passMarks)
                failStudents.push_back(node);
            findFailStudents(node->right, passMarks, failStudents);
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

    // Function to calculate and display average marks
    void displayAverage() {
        float totalMarks = 0;
        int count = 0;
        float average = calculateAverage(root, totalMarks, count);
        cout << "Average Marks: " << average << endl;
    }

    // Function to find and display the topper student
    void displayTopper() {
        Student* topper = findTopper(root);
        if (topper != nullptr)
            cout << "Topper: Roll Number: " << topper->rollNumber << ", Name: " << topper->name << ", Marks: " << topper->marks << endl;
        else
            cout << "No records found!" << endl;
    }

    // Function to find and display the fail students
    void displayFailStudents(float passMarks) {
        vector<Student*> failStudents;
        findFailStudents(root, passMarks, failStudents);
        if (!failStudents.empty()) {
            cout << "Fail Students:" << endl;
            for (Student* student : failStudents) {
                cout << "Roll Number: " << student->rollNumber << ", Name: " << student->name << ", Marks: " << student->marks << endl;
            }
        } else {
            cout << "No fail students found!" << endl;
        }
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
        cout << "3. Display Topper\n";
        cout << "4. Display Average Marks\n";
        cout << "5. Display Fail Students\n";
        cout << "6. Exit\n";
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
                resultManager.displayTopper();
                break;
            case 4:
                resultManager.displayAverage();
                break;
            case 5:
                float passMarks;
                cout << "Enter passing marks: ";
                cin >> passMarks;
                resultManager.displayFailStudents(passMarks);
                break;
            case 6:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice! Please enter again.\n";
        }
    } while (choice != 6);

    return 0;
}


