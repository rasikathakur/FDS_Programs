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
#define NULL 0
using namespace std;


class Node{

	public:
	string name;
	tm birthdate;
	Node *next;

	Node(string n, int m, int d) {
        name = n;
        birthdate.tm_mon = m - 1;
        birthdate.tm_mday = d;
        next = NULL;
    }
};


class LList{
	public:
		Node *head, *tail;

		LList(){
			head = NULL;
		}
		void acceptnb(string name, int month, int day){
			  Node* newnode = new Node(name, month, day);

			  if(head==NULL){
				 head=newnode;
				 tail=newnode;
			  }
			  else{

				tail->next=newnode;
				tail=newnode;

			  }
		}
		void deletenb(string name1){
			Node *nodetobedeleted;
			Node *temp=head;
			while((temp->next)!=NULL){
				if(temp->name==name1){
					nodetobedeleted=temp;
					temp->next=temp->next->next;
					delete nodetobedeleted;
					break;
				}
				temp=temp->next;
			}

		}
		void wishappybirthday(){

			time_t currenttime = time(0);
			tm* sysDate = localtime(&currenttime);
			Node *temp=head;
			while(temp!=NULL){
				if(temp->birthdate.tm_mon==sysDate->tm_mon && temp->birthdate.tm_mday==sysDate->tm_mday){
					cout<<"Wish you many more happy returns of the day dear"<<temp->name<<":)"<<endl;
				}
				temp=temp->next;

			}
		}
		void displaynb(){
			Node *temp=head;
			while(temp!=NULL){
				cout<<" Name: "<<temp->name<<" Birthdate: "<<temp->birthdate.tm_mday<<"/"<<temp->birthdate.tm_mon<<"->";
				temp=temp->next;
			}
			cout<<"NULL"<<endl;

		}

};

int main(){
	int ch;
	string name1;
	 LList l1;
	do{
		cout<<"Enter your choice:"<<endl;
		cin>>ch;
	switch(ch){
		int in;
		case 1:
				in=1;
				while(in!=0){
					cout<<"Want to add more students:(1/0)"<<endl;
					cin>>in;
				if(in==1){
					string name;
					int mon;
					int day;
					cout<<"Enter Name of Student: "<<endl;
					cin>>name;
					cout<<"Enter Birthdate of student in (d m) format"<<endl;
					cin>>day;
					cin>>mon;
					l1.acceptnb(name, mon, day);
				}

			}
			break;
		case 2:
			cout<<"Enter name of student to be deleted from record"<<endl;
			cin>>name1;
			l1.deletenb(name1);
			break;
		case 3:
			l1.displaynb();
			break;
		case 4:
			l1.wishappybirthday();
			break;
		default:
			cout<<"Invalid Choice"<<endl;
	}
}while(ch<=4);

	return 0;
}



