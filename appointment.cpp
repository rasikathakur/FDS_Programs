/*Appointment Management: Write a menu driven C++ program for storing
appointment schedules for the day.
Appointments are booked randomly using linked lists. Set start and end
time for visit slots. Write functions for
1. Display free slots
2. Book appointment
3. Cancel appointment ( check validity, time bounds, availability etc)
4. Sort list based on time
5. Sort list based on time using pointer manipulation*/



#include <iostream>
#define NULL 0
using namespace std;


class Node{

	public:
	Node *next;
	int startt;
	int endt;
	int flag=0;

};


class AppointmentList{
	public:
		Node *head, *tail;
		int tot_app;

		AppointmentList(){
			head = NULL;
			tail = NULL;
		}
		
		
		void createsched(){

			  
			cout<<"Enter total number of appointments: "<<endl;
			cin>>tot_app;
			for(int i=0; i<tot_app; i++){
				Node *newnode = new Node();
				cout<<"Enter start time"<<endl;
				cin>>newnode->startt;
				  
				cout<<"Enter end time"<<endl;
				cin>>newnode->endt;
				  
				
				newnode->flag=0;
				newnode->next=NULL;
				  
				if(head==NULL){
				  head=newnode;
				  tail=head;
				}
				else{
				  tail->next=newnode;
				  tail=newnode;
				  }
			  }

		}
		
		
		void display_slots(){
			Node *temp;
			temp=head;
			int cnt=1;
			cout<<"\t Srno\t Start\t End\t Status\t"<<endl;
			while(temp!=NULL){
			  	
			  	cout<<"\t "<<cnt<<"\t "<<temp->startt<<"\t "<<temp->endt<<"\t ";
			  	
			  	if(temp->flag){
			  		cout<<"--Booked-- \t\t"<<endl;
				}
				else{
				  	cout<<"--Available-- \t\t"<<endl;
				}
				temp=temp->next;
				cnt++;
			}
			  	
		}
		
		void book_app(){
			Node *temp = head;
			int start_t;
			cout<<"Enter appointment time: "<<endl;
			cin>>start_t;
			
			while(temp!=NULL){
				if(start_t==temp->startt){
					if(!temp->flag){
	   				temp->flag=1;
	   				cout<<"Your appointment is booked!"<<endl;
			  		break;
				}
				else{
					cout<<"Appointment is already booked in schedule!"<<endl;
				}
				}
				temp=temp->next;

			}

		}
		
		
		void cancel_app(){
			
			Node *temp = head;
			int tt;
			cout<<"Enter appointment time: "<<endl;
			cin>>tt;
			
			while(temp!=NULL){
				if(tt==temp->startt){
					if(temp->flag){
						cout<<"Your appointment is cancelled!"<<endl;
						temp->flag=0;
					}
					else{
						cout<<"Appointment was not booked!"<<endl;
					}
				}
				temp= temp->next;
			}
			
		}
		
		
		void sort_app(){
			
			
			Node *temp;
			int val;
			for(int i=0; i<tot_app-1; i++){
				temp=head;

			while(temp->next!=NULL){
				if((temp->startt)>(temp->next->startt)){
					
					val = temp->startt;
					temp->startt=temp->next->startt;
					temp->next->startt=val;
					
					val = temp->endt;
					temp->endt=temp->next->endt;
					temp->next->endt=val;
					
					val = temp->flag;
					temp->flag=temp->next->flag;
					temp->next->flag=val;
				}
				temp=temp->next;
			}
				
			}
			
			cout<<"Appointments got sorted"<<endl;
			display_slots();

			
		}
			


};

int main(){
	
 AppointmentList a1;
 int ch;
	do{
	cout<<"Enter Your Choice:\n1.Create Appointment Schedule\n2.Show appointments\n3.Book Appointment\n4.Cancel appointment\n5.Sort Appoinments\n"<<endl;
	cin>>ch;
		
	switch(ch){
		case 1:
			a1.createsched();
			break;
		case 2:
			a1.display_slots();
			break;
		case 3:
			a1.book_app();
			break;
		case 4:
			a1.cancel_app();
			break;
		case 5:
			a1.sort_app();
		default:
			cout<<"Invalid Choice"<<endl;
	}
}while(ch<=5);

	return 0;
}



