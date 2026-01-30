/*A Dictionary using BST: A Dictionary stores key and value pairs
Data: Set of (key, value) pairs, Keys are mapped to values, Keys must be
comparable, Keys must be unique.
Standard Operations: Insert(key, value), Find(key), Delete(key)
Write a menu driven C++ program to provide above standard operations
on dictionaries and provide a facility to display whole data sorted in
ascending/ Descending order. Also find how many maximum
comparisons may require for finding any keyword.
Use Binary Search Tree for implementation*/

#include <iostream>
using namespace std;

struct Node {
    int key;
    string value;
    Node* left;
    Node* right;
};

class Dictionary {
private:
    Node* root;

    Node* insert(Node* node, int key, string value);
    Node* find(Node* node, int key);
    Node* findMin(Node* node);
    Node* deleteNode(Node* node, int key);
    void inorderTraversal(Node* node);
    void reverseInorderTraversal(Node* node);
    int maxComparisons;

public:
    Dictionary() {
      root = nullptr;
      maxComparisons = 0;
   }


    void insert(int key, string value);
    
    Node* find(int key);
    
    void remove(int key);
    
    void displayAscending();
    
    void displayDescending();
    
    int getMaxComparisons() { 
      return maxComparisons; 
    }
    
};

Node* Dictionary::insert(Node* node, int key, string value) {
    if (node == nullptr) {
        node = new Node;
        node->key = key;
        node->value = value;
        node->left = nullptr;
        node->right = nullptr;
    }
    else if (key < node->key) {
        node->left = insert(node->left, key, value);
    } 
    else if (key > node->key) {
        node->right = insert(node->right, key, value);
    } 
    else {
        node->value = value;
    }
    return node;
}


void Dictionary::insert(int key, string value) {
    root = insert(root, key, value);
}


Node* Dictionary::find(Node* node, int key) {
    if (node == nullptr || node->key == key)
        return node;

    maxComparisons++; 

    if (key < node->key)
        return find(node->left, key);
    else
        return find(node->right, key);
}


Node* Dictionary::find(int key) {
    maxComparisons = 0; 
    return find(root, key);
}


Node* Dictionary::findMin(Node* node) {
    while (node->left != nullptr)
        node = node->left;
    return node;
}


Node* Dictionary::deleteNode(Node* node, int key) {
    if (node == nullptr)
        return node;

    if (key < node->key){
          node->left = deleteNode(node->left, key);
        }
    else if (key > node->key){
          node->right = deleteNode(node->right, key);
        }
    else {
        if (node->left == nullptr) {
            Node* temp = node->right;
            delete node;
            return temp;
        } 
        else if (node->right == nullptr) {
            Node* temp = node->left;
            delete node;
            return temp;
        }

        
        Node* temp = findMin(node->right);

       
        node->key = temp->key;
        node->value = temp->value;

        
        node->right = deleteNode(node->right, temp->key);
    }
    return node;
}


void Dictionary::remove(int key) {
    root = deleteNode(root, key);
}


void Dictionary::inorderTraversal(Node* node) {
    if (node != nullptr) {
        inorderTraversal(node->left);
        cout << "Key: " << node->key << ", Value: " << node->value << endl;
        inorderTraversal(node->right);
    }
}


void Dictionary::reverseInorderTraversal(Node* node) {
    if (node != nullptr) {
        reverseInorderTraversal(node->right);
        cout << "Key: " << node->key << ", Value: " << node->value << endl;
        reverseInorderTraversal(node->left);
    }
}


void Dictionary::displayAscending() {
    inorderTraversal(root);
}


void Dictionary::displayDescending() {
    reverseInorderTraversal(root);
}

int main() {
    Dictionary dictionary;

    int choice;
    do {
        cout << "\nMenu:\n";
        cout << "1. Insert\n";
        cout << "2. Find\n";
        cout << "3. Remove\n";
        cout << "4. Display Ascending\n";
        cout << "5. Display Descending\n";
        cout << "6. Max Comparisons for Find\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int key; 
                string value;
                cout << "Enter key: ";
                cin >> key;
                cout << "Enter value: ";
                cin >> value;
                dictionary.insert(key, value);
                break;
            }
            case 2: {
                int key;
                cout << "Enter key to find: ";
                cin >> key;
                Node* result = dictionary.find(key);
                if (result != nullptr)
                    cout << "Value found: " << result->value << endl;
                else
                    cout << "Key not found." << endl;
                cout << "Total comparisons: " << dictionary.getMaxComparisons() << endl;
                break;
            }
            case 3: {
                int key;
                cout << "Enter key to remove: ";
                cin >> key;
                dictionary.remove(key);
                cout << "Key removed." << endl;
                break;
            }
            case 4:
                cout << "Dictionary in ascending order:\n";
                dictionary.displayAscending();
                break;
            case 5:
                cout << "Dictionary in descending order:\n";
                dictionary.displayDescending();
                break;
            case 6:
                cout << "Max comparisons for finding: " << dictionary.getMaxComparisons() << endl;
                break;
            case 7:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 7);

    return 0;
}

