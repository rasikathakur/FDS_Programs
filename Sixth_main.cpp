/*Name: Rasika Santosh Thakur
Roll No: 71*/

/*Linked list operations: Create a linked list of names and birthdays of
students. Write a menu driven C++ program to perform following
operations
1. Insert name and birthday of new student
2. Delete a student entry
3. Display a happy birthday message for whom today (based on
system date) is birthday
4. Display list of students with their birthdays*/

#include <iostream>
#include <ctime> 
#define Null 0
using namespace std;

class Node{
public:
string name;
tm birthdate; 
Node *birthday;
};

class LList{
public:
Node *Head, *Tail;
LList(){
Head=Null;
}
Node* Getnode(){
Node *newnode;
newnode = new Node;
cout<<"Enter Name"<<endl;
cin>>newnode->name;
cout << "Enter Birthdate (MM DD): ";
cin >> newnode->birthdate.tm_mon >> newnode->birthdate.tm_mday;
newnode->birthdate.tm_mon -= 1; // Adjust month

newnode->birthday=Null;
return(newnode);
}


void append(Node *NewNode){
if(Head==Null){
Head=NewNode;
Tail=NewNode;
}
else{
Tail->birthday=NewNode;
Tail=NewNode;
}
}


void create(){
Node *NewNode;
char ans;

while(1){
cout<<"Want to add more nodes?(y/n)";
cin>>ans;
if(ans=='n'){
break;
}

NewNode = Getnode();
append(NewNode);

}
}

void display(){

Node *temp=Head;
if(temp==Null){
cout<<"Linked List is empty";
}
else{
while(temp!=Null){
cout << temp->name << " (DOB: " << temp->birthdate.tm_mon + 1 << "/" << temp->birthdate.tm_mday << ") -> ";
temp=temp->birthday;
}

}

}
void insert(Node* NewNode, int position) {
    if (position <= 0) {
        cout << "Invalid position. Position should be a positive integer." << endl;
        return;
    }

    if (position == 1) {
        NewNode->birthday = Head;
        Head = NewNode;
        if (Tail == Null) {
            Tail = NewNode;
        }
    } else {
        Node* temp = Head;
        int count = 1;
        while (count < position - 1 && temp != Null) {
            temp = temp->birthday;
            count++;
        }

        if (temp == Null) {
            cout << "Position not found. Node will be appended to the end." << endl;
            Tail->birthday = NewNode;
            Tail = NewNode;
        } else {
            NewNode->birthday = temp->birthday;
            temp->birthday = NewNode;
            if (temp == Tail) {
                Tail = NewNode;
            }
        }
    }
}
void deleteNode(int position) {
    if (Head == Null) {
        cout << "Linked List is empty. Cannot delete." << endl;
        return;
    }

    if (position == 1) {
        Node *temp = Head;
        Head = Head->birthday;
        delete temp;
    } else {
        Node *prev = Null;
        Node *current = Head;
        int count = 1;
        while (current != Null && count < position) {
            prev = current;
            current = current->birthday;
            count++;
        }

        if (current == Null) {
            cout << "Position not found. Cannot delete." << endl;
        } else {
            prev->birthday = current->birthday;
            delete current;
        }
    }
}



/*void insert(Node *NewNode, int position){

Node *temp = Head;
int count = 1, flag = 1;
if(position==1){

NewNode->name=temp;
Head=NewNode;

}
else{
while(count!=position-1){

temp=temp->name;
if(temp==Null){
flag=0;
break;
}
count++;

}
if(flag==1){
NewNode->name=temp->name;
temp->name=NewNode;
}
else{
cout<<"Position not found"<<endl;
}
}

}*/

void checkAndWishBirthday() {
        time_t currentTime = time(0); // Get the current time
        tm* sysDate = localtime(&currentTime);

        Node* temp = Head;
        while (temp != Null) {
            if (temp->birthdate.tm_mday == sysDate->tm_mday &&
                temp->birthdate.tm_mon == sysDate->tm_mon) {
                cout <<endl<< "Wish you many more happy returns of the day dear " << temp->name << ":)" << endl;
            }
            temp = temp->birthday;
        }
    }
};


int main(){
int ch;
int pos;
Node *NewNode;
LList L1;
do{
cout<<"Enter your Choice: "<<endl<<"1. Create\n2.Display\n3.Insert\n4.Birthdate Check\n5.Delete\n";
cin>>ch;

switch(ch){

case 1: 
L1.create();
break;
case 2: 
L1.display();
break;
case 3:
NewNode = L1.Getnode();
cout<<"Enter it's Position: "<<endl;
cin>>pos;
L1.insert(NewNode, pos);
break;
case 4:
L1.checkAndWishBirthday();
break;
case 5:
cout << "Enter the position to delete: ";
cin >> pos;
L1.deleteNode(pos);
break;

default: 
cout<<"Invalid Choice!"<<endl;
}}while(ch<=5);

return 0;
}


/*
Enter your Choice: 
1. Create
2.Display
3.Insert
4.Birthdate Check
5.Delete
1
Want to add more nodes?(y/n)y
Enter Name
rasika
Enter Birthdate (MM DD): 03 30
Want to add more nodes?(y/n)y
Enter Name
siya 
Enter Birthdate (MM DD): 10 21
Want to add more nodes?(y/n)y
Enter Name
random
Enter Birthdate (MM DD): 10 16
Want to add more nodes?(y/n)n
Enter your Choice: 
1. Create
2.Display
3.Insert
4.Birthdate Check
5.Delete
2
rasika (DOB: 3/30) -> siya (DOB: 10/21) -> random (DOB: 10/16) -> Enter your Choice: 
1. Create
2.Display
3.Insert
4.Birthdate Check
5.Delete
3
Enter Name
pratiksha
Enter Birthdate (MM DD): 03 27
Enter it's Position: 
2
Enter your Choice: 
1. Create
2.Display
3.Insert
4.Birthdate Check
5.Delete
2
rasika (DOB: 3/30) -> pratiksha (DOB: 3/27) -> siya (DOB: 10/21) -> random (DOB: 10/16) -> Enter your Choice: 
1. Create
2.Display
3.Insert
4.Birthdate Check
5.Delete
4

Wish you many more happy returns of the day dear random:)
Enter your Choice: 
1. Create
2.Display
3.Insert
4.Birthdate Check
5.Delete
5
Enter the position to delete: 4
Enter your Choice: 
1. Create
2.Display
3.Insert
4.Birthdate Check
5.Delete
2
rasika (DOB: 3/30) -> pratiksha (DOB: 3/27) -> siya (DOB: 10/21) -> Enter your Choice: 
1. Create
2.Display
3.Insert
4.Birthdate Check
5.Delete
6
Invalid Choice!
*/
