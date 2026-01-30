/*Expression conversion: Write a menu driven C++ program for expression
conversion and evaluation
1. infix to prefix
2. prefix to postfix
3. prefix to infix
4. postfix to infix
5. postfix to prefix*/

#include <iostream>
#include <algorithm>
#include <stack>
using namespace std;

#define max 100;




class ExprCon{

public:
	
	char stack[max];
	int top;
	ExprCon(){
		top=-1;
	}
	
	bool is_empty(){
		if(top==-1){
			return true;
		}
		else{
			return false;
		}

	}

	bool is_full(){
		if(top==max-1){
			return true;
		}
		else{
			return false;
		}

	}
	void push(char el){
  	if(is_full()){
  		cout<<"Stack Overflow!"<<endl;
    }
    else{
    	top++;
    	stack[top]=el;
    	
	}
	}
	
	char pop(){
		
	if(is_empty()){
  		cout<<"Stack Underflow!"<<endl;
    }
    else{
    	ch= stack[top];
    	top--;

	}
	return ch;
		
	}
	char getTop(){
		return (stack[top]);
	}


	char isp(char ch){
		switch(ch){
			case '(':
				return 0;
			case '+':
			case '-':
				return 1;
			case '*':
			case '/':
				return 2;
			case '^':
				return 3;
			case '#':
				return -2;
				
		}
	}
	
	char icp(char ch){
		switch(ch){
			case '(':
				return 4;
			case '+':
			case '-':
				return 1;
			case '*':
			case '/':
				return 2;
			case '^':
				return 3;


		}
	}
	
	
	void in_to_pre(){
		char x;
		string infix;
		cout<<"Enter infix Expression"<<endl;
		cin>>infix;
		
		string res;

		reverse(infix.begin(), infix.end());
  		stack<char> s2;
		for(int i=0; i<infix.length(); i++){
   			if((infix[i]>='a' && infix[i]<='z') || (infix[i]>='A' && infix[i]<='Z')){

				res+=infix[i];

			}
			else if(infix[i]==')'){
				
					s2.push(infix[i]);
				}
			else if(infix[i]=='('){
					while(s2.empty() && s2.top()!=')'){
						res+=s2.top();
						s2.pop();
					}
				 if(!s2.empty()){
				 	s2.pop();
				 }
			}
			else{
				while(!s2.empty() isp(s2.top())>=isp(infix[i])){
					res+=s2.top;
					s2.pop();
				}
				s2.push(infix[i]);
			}
		}
		
		while(!s2.empty()){
			res+=s2.top();
			s2.pop();
			
		}
		
		reverse(res.begin(),res.end());


		}

	
	void in_to_post(){
		char postfix[100],infix[100];
		cout<<"Enter infix Expression"<<endl;
		cin>>infix;
		
		ExprCon exp1;

		for(int i=0; infix[i]!='\0'; i++){
			if(infix[i]>='a' && infix[i]<='z' || infix[i]>='A' && infix[i]<='Z'){

				cout<<infix[i];

			}
			else if(infix[i]==')'){
					exp1.push(infix[i]);
				}
			else if(infix[i]=='('){
					while(exp1.getTop()!=')'){
						x=exp1.pop();
						cout<<x;
					}
					x= exp1.pop();
				}

			}

	}
	
	void pre_to_in(){
		char prefix[100],infix[100];
		cout<<"Enter prefix Expression"<<endl;
		cin>>prefix;

	}
	
	void pre_to_post(){
		char postfix[100],prefix[100];
		cout<<"Enter prefix Expression"<<endl;
		cin>>prefix;

	}
	
	void post_to_pre(){
		char postfix[100],prefix[100];
		cout<<"Enter postfix Expression"<<endl;
		cin>>postfix;

	}
	
 	void post_to_in(){
		char postfix[100],infix[100];
		cout<<"Enter postfix Expression"<<endl;
		cin>>postfix;

	}


};


int main(){
int ch=1;
do{
	
cout<<"Enter Your Choice:\n1. infix to prefix\n2. prefix to postfix\n3. prefix to infix\n4. postfix to infix\n5. postfix to prefix\n"<<endl;
cin>>ch;

switch(ch){
	case 1:
	break;

	case 2:
	break;

	case 3:
	break;

	case 4:
	break;

	case 5:
	break;

	default:
	cout<<"Invalid choice!"<<endl;

}


}while(ch<=5);

}

