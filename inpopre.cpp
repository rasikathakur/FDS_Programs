//prefix to postfix
//prefix to infix
#include <iostream>
#include<string.h>
using namespace std;
#define max 20

class Stack_pre{

public:
char stack[max][max];
int top;
Stack_pre(){

top=-1;

}

int isempty(){

if(top==-1){
  return 1;
}
else{
  return 0;
}

}

int isfull(){
if(top==max-1){
  return 1;
}
else{
  return 0;
}

}

void push(char str[max]){
if(isfull()){
cout<<"Stack overflow!"<<endl;
}
else{
top++;
strcpy(stack[top],str);
//stack[top]=ch;
cout<<str<<"pushed into the stack"<<endl;
}

}

void pop(char str[max]){

if(isempty()){
cout<<"Stack underflow!"<<endl;
}
else{
strcpy(str,stack[top]);
top--;
cout<<"Element popped!"<<endl;
}


}



void postfixtoinfix()
 {
 char postfix[20], infix[20];
 char s1[10], s2[10], s3[10], ch, temp[10];
 int i;
 Stack_pre s; //creating of object of class stack
 cout << "\nEnter the postfix expression:";
 cin >> postfix;
 i = 0;
 while(postfix[i]!='\0')
 {
 ch = postfix[i];
 i++;
 s1[0] = ch;
 s1[1] = '\0';
 if(ch>='a' && ch<='z')
 {
 s.push(s1);
 }
 else
 {
 s.pop(s2);
 s.pop(s3);
 strcpy(temp,"(");
 strcat(temp, s3);
 strcat(temp, s1);
 strcat(temp, s2);
 strcat(temp, ")");
s.push(temp);
 }
 }
 cout << "\nInfix expression is:" << temp;
 }
 //definition of postfix to prefix conversion
 void postfixtoprefix()
 {
 char postfix[20], prefx[20];
 char s1[10], s2[10], s3[10], ch, temp[10];
 int i;
 Stack_pre s; //creating of object of class stack
 cout << "\nEnter the postfix expression:";
 cin >> postfix;
 i = 0;
 while(postfix[i]!= '\0')
 {
 ch = postfix[i];
 i++;
 s1[0] = ch;
 s1[1] = '\0';
 if(ch >= 'a' && ch <= 'z')
 {
 s.push(s1);
 }
 else
 {
 s.pop(s2);
 s.pop(s3);
 strcpy(temp, s1);
 strcat(temp, s3);
 strcat(temp, s2);
 s.push(temp);
 }
 }
 cout << "\nPrefix expression is:" << temp;
 }
 //defi nition of prefix to infix conversion
 void prefixtoinfix()
 {
 char prefix[20], infix[20];
 char s1[10], s2[10], s3[10], ch, temp[10];
int i;
 Stack_pre s; //creating of object of class stack
 cout << "\nEnter the prefix expression:";
 cin >> prefix;
 for(i = strlen(prefix); i >= 0; i--)
 {
 ch = prefix[i];
 s1[0] = ch;
 s1[1] = '\0';
 if(ch >= 'a' && ch <= 'z')
 {
 s.push(s1);
 }
 else
 {
 s.pop(s2);
 s.pop(s3);
 strcpy(temp, "(");
 strcat(temp, s2);
 strcat(temp, s1);
 strcat(temp, s3);
 strcat(temp,")");
 s.push(temp);
 }
 }
 cout << "\nInfix expression is:" << temp;
 }
 //definition of prefix to postfix conversion
 void prefixtopostfix()
 {
 char prefix[20];
 Stack_pre s; //creating of object of class stack
 char s1[10], s2[10], s3[10], ch, temp[10];
 int i;
 cout << "\nEnter the prefix expression:";
 cin >> prefix;
 for(i = strlen(prefix); i>=0; i--)
 {
 ch = prefix[i];
 s1[0] = ch;
s1[1] = '\0';
 if(ch>= 'a' && ch <= 'z')
 {
 s.push(s1);
 }
 else
 {
 s.pop(s2);
 s.pop(s3);
 strcpy(temp, s2);
 strcat(temp, s3);
 strcat(temp, s1);
 s.push(temp);
 }
 }
 cout << "\nPostfix expression is:" << temp;
 } 
};

int main(){
Stack_pre s1;
int choice;
 do
 {
 cout << "\n...........menu...........";
 cout << "\n1.postfix to infix.........$";
 cout << "\n2.postfix to prefix........$";
 cout << "\n3.prefix to infix..........$";
 cout << "\n4.prefix to postfix........$";
 cout << "\n5.exit.....................$";
 cout << "\n\nEnter your choice";
 cin >> choice;
 switch(choice)
 {
 //function call of functions
 case 1:
 s1.postfixtoinfix();
 break;
 case 2:
 s1.postfixtoprefix();
 break;
 case 3:
 s1.prefixtoinfix();
 break;
 case 4:
 s1.prefixtopostfix();
 break;
 default:
 cout << "\n\nSorry, wrong choice";
 }
 }while(choice < 5);



}
