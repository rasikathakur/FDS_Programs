/*String operations: A palindrome is a string of characters that's identical
when read in forward and backward direction. Typically, punctuation,
capitalization, and spaces are ignored. For example, “1.Poor Dan is in a
droop!!” is a palindrome, as can be seen by examining the characters
“poordanisinadroop” and observing that they are identical when read
forward and backward directions. One way to check for a palindrome is to
reverse the characters in the string and compare them with the original-in a
palindrome, the sequence will be identical.
Write C++ program with functions using Standard Template Library (STL)
stack-
1. To print original string followed by reversed string using stack

2. To check whether given string is palindrome or not*/

#include <iostream>
#include <stack>
#include <cctype>
using namespace std;





class Strinop_stl{

public:

	void reversed_str(){
		string input;
		stack<char> str;
		cout<<"Enter an input string: "<<endl;
		getline(cin,input);
		for(char c : input){
			if(isalnum(c)){
				str.push(tolower(c));
			}
		}
		cout<<"Original_String: "<<input<<endl;
		cout<<"Reversed String: ";

		while(!str.empty()){
		   cout<<str.top();
		   str.pop();

		}
		cout<<endl;
	}
	
	void palindrome(){
		string input;
		stack<char> str;
		cout<<"Enter an input string: "<<endl;
		getline(cin,input);
		for(char c : input){
			if(isalnum(c)){
				str.push(tolower(c));
			}
		}
		string res;
		cout<<"Original_String: "<<input<<endl;
		
			while(!str.empty()){
		   res+=str.top();
		   str.pop();

		}
		if(input==res){
			   cout<<"Palindrome"<<endl;
		}
		else{
			cout<<"Not Palindrome"<<endl;
		}
		cout<<endl;
		}





};


int main(){
int ch=1;
do{

Strinop_stl s1;
cout<<"Enter Your Choice:\n1. infix to prefix\n2. prefix to postfix\n3. prefix to infix\n4. postfix to infix\n5. postfix to prefix\n"<<endl;
cin>>ch;

switch(ch){
	case 1:
		s1.reversed_str();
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

