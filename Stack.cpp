/*Name: Rasika Santosh Thakur
Roll No: 71*/
#include <iostream>
using namespace std;

class StackOperations{

  public:
   int stack[50];
   int maxcapacity;
   int top;

    StackOperations(){

     maxcapacity = 50;
     top = -1;

      }


        int getTop(){

          if(!Empty())
          {
           return (stack[top]);
          }
          else{

          return 0;

          }

        }

        int pop(){

          if(!Empty())
          {
           return (stack[top--]);
          }
          else{

           return 0;

          }

        }

        void push(int element){

          if(!isFull()){
           stack[++top]=element;
           cout<<element<<"pushed into the stack"<<endl;
          }
          else{
           cout<<"Stack Overflow!"<<endl;
          }

        }

        int Empty(){

         if(top==-1){
          return 1;
         }
         else{
          return 0;
         }

        }

        int currsize(){

          return(top+1);
        }

        void display(){

         for(int i=currsize()-1; i>=0; i--){
          cout<<"|"<<stack[i]<<"|"<<endl;
        }
         cout<<endl;
        }

        int isFull(){

        if(top==maxcapacity-1){
         return 1;
        }
        else{
         return 0;
        }

        }



};

int main(){

StackOperations s1;

int ch,el,fl,em,pp,gt;
do{

cout<<"1.Push\n 2.Pop\n 3.IsEmpty\n 4.Get Top\n 5.IsFull\n 6.CurrSize\n 7.Display Stack Enter Your Choice:"<<endl;
cin>>ch;

switch(ch)
{

case 1:
cout<<"Enter an element to push into the stack"<<endl;
cin>>el;
s1.push(el);
break;


case 2:
pp=s1.pop();
if(pp==0){
cout<<"Stack is Empty"<<endl;
}
else{
cout<<"Element poped!"<<endl;
}
break;


case 3:
em=s1.Empty();
if(em){
cout<<"Stack is Empty!"<<endl;
}
else{
cout<<"Stack is not Empty!"<<endl;
}
break;


case 4:
gt=s1.getTop();
if(gt==0){
cout<<"Stack is Empty"<<endl;
}
else{
cout<<"Top element of Stack:"<<gt<<endl;
}
break;


case 5:
fl=s1.isFull();
if(fl){
cout<<"Stack is Full!"<<endl;
}
else{
cout<<"Stack is not Full!"<<endl;
}
break;


case 6:
cout<<"Current Size:"<<s1.currsize()<<endl;
break;

case 7:
cout<<"Stack:"<<endl;
s1.display();


default:
cout<<"Invalid Choice";
}

}while(ch<=7);

}
