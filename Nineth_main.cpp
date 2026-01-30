/*Name: Rasika Santosh Thakur
Roll No: 71*/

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

2. To check whether given string is palindrome or not
*/
#include <iostream>
#include <cctype>
#include <string>
#include <stack>

using namespace std;

class Stackstring{
public:


void reverse(string input){
stack<char> charstack;
	for(char c:input){
		if(isalnum(c)){
		charstack.push(tolower(c));
		}
	}
cout<<"Original String: "<<input<<endl;
cout<<"Reverse String: ";

while(!charstack.empty()){

cout << charstack.top();
charstack.pop();

}
cout<<endl;
}

bool palindrome(string input){
stack<char> charstack;
string reversed_string;
string in;
for(char c:input){
if(isalnum(c)){
in+=tolower(c);
charstack.push(tolower(c));
}
}

while(!charstack.empty()){

reversed_string+=charstack.top();
charstack.pop();

}

return in==reversed_string;
}

};

int main(){
string input;
Stackstring s1;
cout<<"Enter String: "<<endl;
getline(cin, input);
s1.reverse(input);

bool b1 = s1.palindrome(input);
if(b1){
cout<<"String is palindrome!"<<endl;
}
else{
cout<<"String is not palindrome!"<<endl;
}
return 0;
}
