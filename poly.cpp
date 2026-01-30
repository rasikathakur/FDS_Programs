/*Polynomial operations: Write a menu driven C++ program with class for
single variable polynomial and write functions to perform following
polynomial operations using arrays
1. Read polynomial
2. Display polynomial
3. Add two polynomials
You can try above polynomial operation using Linked list*/


#include <iostream>
using namespace std;

const int maxsize=100;
typedef struct{
	float coef;
	int exp;
}polynomial_term;

class Poly_arr{

	public:
		polynomial_term poly[maxsize];
		int total_terms;
		
		Poly_arr(){
			total_terms=0;
		}
		
		void read_poly(){
			cout<<"Enter total number of terms in polynomial: "<<endl;
			cin>>total_terms;
			
			for(int i=0; i<total_terms; i++){
				cout<<"Enter Coefficient for ["<<i+1<<"] term: ";
				cin>>poly[i].coef;
				cout<<endl<<"Enter Exponent for ["<<i+1<<"] term: ";
				cin>>poly[i].exp;
			}
		}
		
  		void display(){
			for(int i=0; i<total_terms; i++){
				if(i<=(total_terms-2)){
					cout<<poly[i].coef<<"x^"<<poly[i].exp<<"+";
				}
				else{
					cout<<poly[i].coef<<"x^"<<poly[i].exp<<endl;
				}
			}
		  }
		  
		  
		  Poly_arr add_poly(Poly_arr p2){

				 Poly_arr p3;
				 int k=0, i=0, j=0;
				 
				 while(i<total_terms && j<total_terms){
				 	
					 if(poly[i].exp==p2.poly[j].exp){
					 	
						  p3.poly[k].coef=poly[i].coef+p2.poly[j].coef;
						  p3.poly[k].exp=poly[i].exp;
						  
						  i++;
						  j++;
						  k++;
						}
						else if(poly[i].exp>p2.poly[j].exp){
						  p3.poly[k].coef=poly[i].coef;
						  p3.poly[k].exp=poly[i].exp;
						  i++;
						  k++;
						}
						else{
						  p3.poly[k].coef=p2.poly[j].coef;
						  p3.poly[k].exp=p2.poly[j].exp;
						  j++;
						  k++;
						}
				 }
				 
				 while(i<total_terms){
					p3.poly[k].coef=p2.poly[j].coef;
					p3.poly[k].exp=p2.poly[j].exp;
					j++;
					k++;
				 }
				 
				 while(j<p2.total_terms){
					p3.poly[k].coef=p2.poly[j].coef;
					p3.poly[k].exp=p2.poly[j].exp;
					j++;
					k++;
				 }
				 p3.total_terms=k;
				 return p3;
		  	
		  }

};

int main(){
	Poly_arr p1, p2, p3;
	int ch;

	do{
		cout<<"Enter your choice:"<<endl;
		cin>>ch;
	switch(ch){
		case 1:
			p1.read_poly();
			break;
		case 2:
			p1.display();
			break;
		case 3:
			p2.read_poly();
			p2.display();
			p3=p1.add_poly(p2);
			cout<<"Addition of polynomial: "<<endl;
			p3.display();
			break;
		default:
			cout<<"Invalid Choice"<<endl;
	}
}while(ch<=3);

	return 0;
}



