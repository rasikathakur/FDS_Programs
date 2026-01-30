/*String Operations: Write a menu driven C++ program with a class for
String. Write functions
1. To determine the frequency of occurrence of a particular character
in the string.
2. Extract a new string from original string by accepting starting
position and length
3. To accept any character and return the string with by removing all
occurrences of a character accepted
4. To make an in-place replacement of a substring w of a string by the
string x. Note that w may not be of same size that of x
5. To check whether given string is palindrome or not*/


#include <iostream>
using namespace std;


class StringOp{
	
	public:
		
		int length(string str){
			int length=0;
			for(int i=0; str[i]!='\0'; i++){
				length++;
			}
			return (length);
		}

		void freqocc(string str){
			char a;
			cout<<"Enter the character to be checked for frequency occurence: "<<endl;
			cin>>a;
			int count=0;
			
			for(int i=0; i<length(str); i++){
				if(str[i]==a){
					count++;
				}
			}
			cout<<"Character "<<a<<" occured "<<count<<" times in "<<str<<endl;
		}
		
		void extractnewfromoriginal(string ostr, int startpos, int len){
			string nstr;
			
			for(int i=0; i!=length(ostr); i++){
				if(i==startpos){
					while(i<len){
						nstr+=ostr[i];
						i++;
					}
					break;
				}
				i++;
			}
			
			cout<<"Original String: "<<ostr<<endl<<"New Extracted String: "<<nstr<<endl;
		}
		
		void removeocc(string str){
			char a;
			cout<<"Enter the character to be removed from string: "<<endl;
			cin>>a;

			cout<<"String after removing character "<<a<<": ";
			for(int i=0; i<length(str); i++){
				if(str[i]!=a){
	 			  cout<<str[i];
				}
			}
			cout<<endl;

		}
    
    

void inplace(string str){

	string w, x;
	 bool found=false;
	cout<<"Enter string to replace: "<<endl;
	cin>>w;
	cout<<"Enter string to replace with: "<<endl;
	cin>>x;

	int i;
	for(i=0; i<length(str); i++){

		if(str[i]==w[0]){
			int a=0;
			for(int j=i; a<length(w); j++){
				if(str[j]==w[a]){
				 a++;
				 found = true;
				}
				else{
				  found = false;
				}
			}
		}
		if(found){
			break;
		}
	}

	string newstring="";
	for(int z=0; z<length(str); z++){
		if(z!=i){
   			newstring+=str[z];
		}
		else{
			newstring=newstring+x+" ";
			z=length(w)+z;
		}
	}

	cout<<newstring;

}
    void replaceSubstring(string str)
    {
        string w, x;
        bool found = false;
        int i;

        cout << "Enter substring to replace: " << endl;
        cin >> w;
        cout << "Enter string to replace with: " << endl;
        cin >> x;

        for (i = 0; i < length(str); i++)
        {
            if (str[i] == w[0])
            {
                int a = 0;
                for (int j = i; a < length(w); j++)
                {
                    if (str[j] == w[a])
                    {
                        a++;
                        found = true;
                    }
                    else
                    {
                        found = false;
                        break;
                    }
                }
            }
            if (found)
            {
                break;
            }
        }

        string newString = "";
        for (int z = 0; z < length(str); z++)
        {
            if (z != i)
            {
                newString = newString + str[z];
            }
            else
            {
                newString = newString + x + "";
                z = length(w) + z;
            }
        }
        cout << "Original String: "<<str<<endl;
        cout << "Replaced String: "<<newString<<endl;
    }

bool palindromecheck(string str){
	
	int start=0, last=length(str)-1;
	
	while(start<last){

			if(str[start]!=str[last]){
			  return false;
			}
			  start++;
				last--;
	}
	return true;
	
}

	
};

int main(){
	
	StringOp so1;
	
		string str1;
		cout<<"Enter String:"<<endl;
  		getline(cin, str1);

	int ch;
	string w1;
	string x1;
	
	do{
		cout<<"Enter your choice:"<<endl;
		cin>>ch;
	switch(ch){
		case 1:
			so1.freqocc(str1);
			break;
		case 2:
			int sp, sl;
			cout<<"Enter start position to extract String: "<<endl;
			cin>>sp;
			cout<<"Enter length upto which string is to be extracted: "<<endl;
			cin>>sl;
			so1.extractnewfromoriginal(str1,sp,sl);
			break;
		case 3:
			so1.removeocc(str1);
			break;
		case 4:
   			so1.inplace(str1);
			break;
		case 5:
			 if(so1.palindromecheck(str1)){
			 	cout<<str1<<" is a palindrome"<<endl;
			 }
			 else{
			 	cout<<str1<<" is not a palindrome"<<endl;
			 }
			break;
		default:
			cout<<"Invalid Choice"<<endl;
	}
}while(ch<=5);
	
	return 0;
}



