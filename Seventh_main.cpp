/*Name: Rasika Santosh Thakur
Roll No: 71*/

/*Appointment Management:
Write a C++ menu driven program for storing appointment schedules for the day.
Apppointment are booked randomly using linked lists. Set start and end time for visit slots. Write functions for
1. Display free slots
2. Boook Appointments
3.Cancel Appointment(check validity, time bounds, availability,etc.)
4.Sort list based on time
*/

#include <iostream>
using namespace std;

int size;

class Node{
public:
int start;
int end;
int min;
int max;
int flag=0;
Node *next;
}*head;


class Appointment_Management{

public:


void create_sched();
void display_sched();
void book_app();
void cancel_app();
void sort_app();

};


int main(){
int ch=1;
do{
Appointment_Management A1;
cout<<"Enter Your Choice:\n1.Create Appointment Schedule\n2.Show appointments\n3.Book Appointment\n4.Cancel appointment\n5.Sort Appoinments\n"<<endl;
cin>>ch;

switch(ch){
case 1: A1.create_sched();
break;

case 2: A1.display_sched();
break;

case 3: A1.book_app();
break;

case 4: A1.cancel_app();
break;

case 5: A1.sort_app();
break;

default:
cout<<"Invalid choice!"<<endl;

}


}while(ch<=5);

}

void Appointment_Management::create_sched(){
Node *tail;
cout<<"Enter total number of appointments:"<<endl;
cin>>size;
head = NULL;
Node *newnode=new Node();
for(int i=0;i<size;i++){
	cout<<"Enter start time:"<<endl;
	cin>>newnode->start;
	cout<<"Enter end time"<<endl;
	cin>>newnode->end;
	cout<<"Enter min time"<<endl;
	cin>>newnode->min;
	cout<<"Enter max time"<<endl;
	cin>>newnode->max;
	newnode->flag = 0;
	newnode->next = NULL;


       if(head == NULL)
       {
          head = newnode;
          tail = head;
       }
       else
       {
          tail->next = newnode;
          tail = tail->next;
       }
}

}

void Appointment_Management::display_sched(){
int cnt=1;
Node *newnode;
cout<<"\t\t\t\t\t********Appointment Schedule********"<<endl;
cout<<"\n\n\t Srno.\tStart\tEnd\tMin_Dur\tMax_Dur\tStatus";  
newnode=head;

while(newnode!=NULL){

      cout<<"\n\n\t "<<cnt;
      cout<<"\t "<<newnode->start;
      cout<<"\t "<<newnode->end;
      cout<<"\t  "<<newnode->min;
      cout<<"\t  "<<newnode->max;
     
      if(newnode->flag)
         cout<<"\t-Booked-";                        
      else
         cout<<"\t--Free--";        
         
      newnode = newnode->next;
      cnt++;  

}

}


void Appointment_Management::book_app(){

int start;
    Node *newnode;

    cout<<"\n\n\t Please enter Appointment time: ";
    cin>>start;
 
   newnode = head;

   while(newnode != NULL)
   {
      if(start == newnode->start)
      {
         if(newnode->flag == 0)
         {
            cout<<"\n\n\t Appointment Slot is Booked!!!";
            newnode->flag = 1;
         }
         else
            cout<<"\n\n\t Appointment Slot is not Available!!!";
      }

      newnode = newnode->next;
   }

}

void Appointment_Management::cancel_app(){}


void Appointment_Management::sort_app(){}
