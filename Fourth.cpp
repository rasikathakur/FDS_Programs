/*Binary search tree: Write a menu driven C++ program to construct a
binary search tree by inserting the values in the order give, considering at
the beginning with an empty binary search tree, After constructing a

binary tree-
i. Insert new node, 
ii. Find number of nodes in longest path from root, 
iii.Minimum data value found in the tree 
iv. Search a value 
v. Print values in ascending and descending order*/

#include <iostream>
using namespace std;

class Node{

public:
    int data;
    Node *left;
    Node *right;
    
    Node(int value){
    
        data=value;
        left=nullptr;
        right=nullptr;    
    
    }

};

class BST{
    
    public:
    
      Node *root;
        BST(){
          root=nullptr;
        }
        
        void insert_node(Node*& node, int value){
            if(node==nullptr){
                node = new Node(value);
            }
            else{
            
                if(value < node->data){
                    insert_node(node->left,value);
                }
                else{
                    insert_node(node->right,value);
                }
            
            }
            cout<<"Node Inserted Successfully!"<<endl<<endl;
            
        }
        
        int find_nodes_in_longest_path_from_root(Node* node){
            if(node==nullptr){
                return 0;
            }
            
            int leftDepth = find_nodes_in_longest_path_from_root(node->left);
            int rightDepth = find_nodes_in_longest_path_from_root(node->right);
            
            return 1+max(leftDepth,rightDepth);
        }
        
        int min_data(){
        }
        
        bool search(){
        }
        
        void print_asc(){
        }
        
        void print_desc(){
        }


};

int main(){
BST b1;
int ch,val,rootpath;
do{

        cout <<endl<<endl<< "1. Insert new node" << endl;
        cout << "2. Find number of nodes in longest path from root" << endl;
        cout << "3. Minimum data value found in the tree" << endl;
        cout << "4. Search a value" << endl;
        cout << "5. Print values in ascending order" << endl;
        cout << "6. Print values in descending order" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> ch;

        
    switch(ch){
        case 1:
            cout<<"Enter Node to be Inserted"<<endl;
            cin>>val;
            b1.insert_node(b1.root, val);
            break;
        case 2:
            rootpath=b1.find_nodes_in_longest_path_from_root(b1.root);
            cout<<"Longest Path from root is: "<<rootpath<<endl<<endl;
            break;
        case 3:
            b1.min_data();
            break;
        case 4:
            b1.search();
            break;
        case 5:
            b1.print_asc();
            break;
        case 6:
            b1.print_desc();
            break;
        case 7:
            cout<<"Exiting Program!"<<endl;
            break;
        default:
            cout<<"Invalid Choice"<<endl;    
    }

}while(ch<=6);


return 0;
}
