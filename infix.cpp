//infix to prefix and infix to postfix

#include<iostream>
#include<string.h>
#include<algorithm>
#define Max 20
using namespace std;

class Stack_in{

public:
char stack[Max];
int top;
Stack_in(){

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
if(top==Max-1){
  return 1;
}
else{
  return 0;
}

}

void push(char ch){
if(isfull()){
cout<<"Stack overflow!"<<endl;
}
else{
top++;
stack[top]=ch;
cout<<ch<<"pushed into the stack"<<endl;
}

}

char pop(){
char ch;
if(isempty()){
cout<<"Stack underflow!"<<endl;
}
else{
ch=stack[top];
top--;
cout<<"Element popped!"<<endl;
}
return(ch);

}

char gettop(){
char ch;
if(isempty()){
cout<<"Stack underflow!"<<endl;
}
else{
ch=stack[top];
cout<<"Your top element is "<<ch<<endl;

}
return(ch);
}


char isp(char ch){
switch(ch){

case '+':
case '-': return 1;
case '*':
case '/': return 2;
case '^': return 3;
case '(': return 0;
case '#': return -2;
}

}

char icp(char ch){
switch(ch){
case '+':
case '-': return 1;
case '*':
case '/': return 2;
case '^': return 3;
case '(': return 4;
}

}

void intopost(char infix[20], char postfix[20]){

int i=0;
char ch, x;
Stack_in s;
s.push('#');
while(infix[i]!='\0'){
ch=infix[i];
i++;
if(ch>='a' && ch<='z'){
cout<<ch;
}
else{
if(ch==')'){
while(s.gettop()!='('){
x=s.pop();
cout<<x;
}
x=s.pop();
}
else{
while(isp(s.gettop())>=icp(ch)){
x=s.pop();
cout<<x;
}
s.push(ch);
}
}
}
while(!s.isempty()){
x=s.pop();
if(x!='#')
cout<<x;

}
}

void intopre(char infix[20],char prefix[20])
 { 
 int i, j;
 char ch, x;
 Stack_in s;
 s.push('#');
 i = strlen(infix)-1;
 j = 0;
 while(i!=-1)
 {
 ch = infix[i];
 i--;
 if(ch>='a' && ch<='z')
 { 
 prefix[j] = ch;
 j++;
 } 
 else
 { 
 if(ch=='(')
 { 
 while(s.gettop()!=')')
 { 
 x = s.pop();
 prefix[j] = x;
 j++;
 } 
 x = s.pop();
 } 
 else
 {
 while(isp(s.gettop())>icp(ch))
 {
 x = s.pop();
 prefix[j] = x;
 j++;
 }
 s.push(ch);
 }
 } 
 }
 while(!s.isempty())
 { 
 x = s.pop();
 if(x!='#')
 prefix[j] = x;
 j++;
 } 
 prefix[j] = '\0';
 reverse(prefix, prefix+strlen(prefix));
 } 

};

int main(){
Stack_in si;
char infix[20], postfix[20], prefix[20];
 int choice;
 do
 {
 cout << "\nMenu............";
 cout << "\n1.Infix to postfix conversion";
 cout << "\n2.Infix to prefix conversion";
 cout << "\nEnter your choice:";
 cin >> choice;
 switch(choice)
 {
 case 1:
 cout << "\nEnter the infix expression:";
 cin >> infix;
 si.intopost(infix,postfix);
 cout << "\nPostfix expression is:"<<postfix;
 break;
 case 2:
 cout << "\nEnter the infix expression:";
 cin >> infix;
 si.intopre(infix,prefix);
 cout << "\nPrefix expression is:" << prefix;
 break;
 }
 }while(choice < 3);

return 0;
}
