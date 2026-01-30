/*
Set operations:
Write a menu driven C++ program to store sets for
students' names participating in different events in Equinox such as
Coding contest, Project competition, Paper Presentation, MasterMind etc.
1. Find out participants who have participated in Coding and Project
both
2. Find out participants who have participated in Coding or Project
competition or both or Mastermind
3. Find out participants who have participated in Coding but not in
Master mind
4. Find out participants who have participated in all events
*/


#include <iostream>
using namespace std;

class Equinox{
	
	public:
		string codingarr[100], projarr[100], paperpresarr[100], mastermindarr[100];
		int code,proj,paper,master;
		
		
		void accept(){
			
			//coding contest
			  cout<<"Enter number of students participated in coding contest of equinox..."<<endl;
			  cin>>code;
			  cout<<"Enter names of students participated in coding contest of equinox..."<<endl;
			  for(int i=0; i<code;i++){
			  	cin>>codingarr[i];
			  }
			  
			 //project competetion
			  cout<<"Enter number of students participated in project competetion of equinox..."<<endl;
			  cin>>proj;
			  cout<<"Enter names of students participated in project competetion of equinox..."<<endl;
			  for(int j=0; j<proj;j++){
			  	cin>>projarr[j];
			  }
			  
			  //paper presentation
			  cout<<"Enter number of students participated in paper presentation of equinox..."<<endl;
			  cin>>paper;
			  cout<<"Enter names of students participated in paper presentation of equinox..."<<endl;
			  for(int k=0; k<paper;k++){
			  	cin>>paperpresarr[k];
			  }
			  
			  //master minds
			  cout<<"Enter number of students participated in master minds of equinox..."<<endl;
			  cin>>master;
			  cout<<"Enter names of students participated in master minds of equinox..."<<endl;
			  for(int l=0; l<master;l++){
			  	cin>>mastermindarr[l];
			  }
			
		}
		
		void display(){
			
			//coding contest
			cout<<"Conding Contest: "<<endl;
			for(int i=0; i<code; i++){
			  	cout<<codingarr[i]<<" ";
			  }
				 cout<<endl;
			 //project competetion
			  cout<<"project competetion: "<<endl;
			  for(int j=0; j<proj; j++){
			  	cout<<projarr[j]<<" ";
			  }
				   cout<<endl;
			  //paper presentation
			   cout<<"Paper Presentation: "<<endl;
			  for(int k=0; k<paper; k++){
			  	cout<<paperpresarr[k]<<" ";
			  }
					cout<<endl;
			  //master minds
			  cout<<"Master Minds: "<<endl;
			  for(int l=0; l<master; l++){
			  	cout<<mastermindarr[l]<<" ";
			  }
	  	cout<<endl<<endl;
		}
		
		void codinprojboth(){
			
			cout<<"Participants participated in project and coding both: "<<endl;
			for(int i=0; i<code; i++){
				for(int j=0; j<proj; j++){
					if(codingarr[i]==projarr[j]){
						cout << codingarr[i]<<" ";
					}
				}
			}
   	cout<<endl<<endl;
			
		}
		
		void codeprojmaster(){
			cout<<"Participants participated in coding or project or masterminds"<<endl;
			for(int i=0; i<code; i++){
				for(int j=0; j<proj; j++){
					for(int k=0; k<master; k++){
						if(codingarr[i]==projarr[j] && codingarr[i]==mastermindarr[k]){
							cout<<codingarr[i]<<" ";
						}
					}
				}
			}
   	cout<<endl<<endl;
		}
		
		void  codingmasternot(){
			cout<<"Participants participated in coding but not in mastermind"<<endl;
			
			for(int i=0; i<code; i++){
				bool found=false;
				for(int j=0; j<master; j++){
					if(codingarr[i]==mastermindarr[j]) {
						found=true;
						break;
					}
				}
				if(!found){
						cout<<codingarr[i]<<" ";
					}
			}
   	cout<<endl<<endl;
		}
		
		void unionofall(){
			cout<<"Union of all Participants participated in equinox"<<endl;
			
			string unionarr[100];
			
			int un=code;

			for(int i=0; i<un; i++){
				 unionarr[i]=codingarr[i];
			}
			
			
			//masterminds
			for(int i=0; i<master; i++){
				bool found=false;
				for(int j=0; j<un; j++){
					if(mastermindarr[i]==unionarr[j]){
	  					found=true;
	  					break;
					}

				}
				if(!found){
					  unionarr[un]=mastermindarr[i];
					  un++;
				}
			}
			
			 //project competetion
			for(int i=0; i<proj; i++){
				bool found=false;
				for(int j=0; j<un; j++){
					if(projarr[i]==unionarr[j]){
	  					found=true;
	  					break;
					}

				}
				if(!found){
					  unionarr[un]=projarr[i];
					  un++;
				}
			}
			
			
			//paper presentation
			
			for(int i=0; i<paper; i++){
				bool found=false;
				for(int j=0; j<un; j++){
					if(paperpresarr[i]==unionarr[j]){
	  					found=true;
	  					break;
					}

				}
				if(!found){
					  unionarr[un]=paperpresarr[i];
					  un++;
				}
			}
			
			for(int i=0; i<un; i++){
				 cout<<unionarr[i]<<" ";
			}
			
				cout<<endl<<endl;
		}
		
		
		void intersectionofall(){
				   cout<<"Intersection of all Participants participated in equinox"<<endl;
			for(int i=0; i<code; i++){
				string currentelement = codingarr[i];
				bool found1=false;
				bool found2=false;
				bool found3=false;
				
				for(int j=0; j<proj; j++){
					if(projarr[j]==currentelement){
						found1=true;
						break;
					}
				}
				
				for(int j=0; j<paper; j++){
					if(paperpresarr[j]==currentelement){
						found2=true;
						break;
					}
				}
				
				for(int j=0; j<master; j++){
					if(mastermindarr[j]==currentelement){
						found3=true;
						break;
					}
				}
				
				if(found1 && found2 && found3){
					cout<<currentelement<<" ";
				}
			}
			
			cout<<endl<<endl;
			
		}
	
};

int main(){
	
	Equinox e1;
	e1.accept();
	e1.display();
	 int ch;

	do{
		cout<<"\n1. Find out participants who have participated in Coding and Project both \n2. Find out participants who have participated in Coding or Project competition or both or Mastermind\n3. Find out participants who have participated in Coding but not inMaster mind\n4. Find out intersection of all participants\n5. Find out participants who have participated in all events\nEnter Your Choice: "<<endl;
		cin>>ch;
		switch(ch){

		 case 1:
		 		e1.codinprojboth();
		 	break;
		 case 2:
		 		e1.codeprojmaster();
		 	break;
		 case 3:
		 		e1.codingmasternot();
		 	break;
		  case 4:
				e1.intersectionofall();
		 	break;
		 case 5:
		 		e1.unionofall();
		 	break;
		 default:
	cout<<"Invalid Choice!";

	}
		
	}while(ch<=5);

	return 0;
}
