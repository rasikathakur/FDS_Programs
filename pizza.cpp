#include<iostream>
using namespace std;


#define max 50


class PizzaParlour{

public:
  int orders[max];
  int front=-1;
  int rear=-1;
  
  PizzaParlour(){
  front=rear=-1;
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
       cout << "Cafe is full! Order not confirmed!" <<endl;
    }
    else{
       rear = (rear+1)%max;
       orders[rear]=element;
       cout<<"Your order is accepted!"<<endl;
    }
    

  }

  int serveorder(){
   
   if(is_empty()){
   cout<<"Cafe is empty!"<<endl;
   }
   else{
   front = (front+1)%max;
   return (orders[front]);
   
   }
  

  }

  
  void display(){
  
  cout << "------Pizza Parlour------" <<endl;
  
  for(int i=front; i!=rear; i=((i+1)%max)){
  
  cout << orders[i]<<" " << endl;
  
  }
  
  
  }


};

int main(){

PizzaParlour p1;

int id=0;
int ch=0;
cout<<"Welcome To"<<endl;
cout <<"----Pizza Parlour----"<<endl;
while(ch<4){
switch(ch){
cout<< "1. Add order\n 2. Serve Order\n 3. Display Orders\n\n Enter Your choice: " <<endl;
cin>>ch;

case 1:
id++;
if(!p1.is_full()){
p1.addorder(id);
}
else{
id--;
}
break;

case 2:
p1.serveorder();
break;

case 3:
p1.display();
break;

default:
cout<<"Invalid choice!"<<endl;
}
}


return 0;
}
