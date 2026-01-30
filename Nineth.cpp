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
