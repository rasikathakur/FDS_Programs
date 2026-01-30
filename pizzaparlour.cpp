/*Simulation of pizza parlor: Pizza parlor accepting maximum M orders.
Orders are served on a first come first served basis. Order once placed
cannot be canceled.
Write C++ program to simulate the system using simple queue or circular
queue*/


#include <iostream>
using namespace std;
#define max 50
class Pizza_parlour{

public:
	int orders[max];
	int front=-1;
	int rear=-1;
	
	Pizza_parlour(){
		front = -1;
		rear = -1;
	}
	
	int is_empty(){
		if(front==rear){
			return 1;
		}
		else{
			return 0;
		}
	}
	
	int is_full(){
		if(rear==(max-1)){
			return 1;
		}
		else{
			return 0;
		}
	}
	
	void addorder(int element){
  		if(is_full()){
  			cout<<"Cafe is full! Order not accepted!"<<endl;
		}
		else{
			rear = (rear+1)%max;
			orders[rear]=element;
			cout<<"Order Accepted!"<<endl;
		}
		
		
	}

	
	int serveorder(){
  		if(is_empty()){
  			cout<<"Cafe is empty!"<<endl;
		}
		else{
			front = (front+1)%max;
			return (orders[front]);
			cout<<"Order Served!"<<endl;
		}
	}
	
	void display(){
		for(int i=front; i != rear; i=((i+1)%max)){
			cout<< orders[i] <<" ";
		}
		cout<<endl;
	}
	
	

};


int main(){
int ch=1;
Pizza_parlour s1;
do{


cout<<"Enter Your Choice:\n1. infix to prefix\n2. prefix to postfix\n3. prefix to infix\n4. postfix to infix\n5. postfix to prefix\n"<<endl;
cin>>ch;
int id=0;
switch(ch){
	case 1:
		id++;
		if(!s1.is_full()){
			s1.addorder(id);
		}
		else{
			id--;
		}

		break;

	case 2:
		s1.display();
		break;

	case 3:
		s1.serveorder();
		break;

	default:
	cout<<"Invalid choice!"<<endl;

}


}while(ch<=3);

}

