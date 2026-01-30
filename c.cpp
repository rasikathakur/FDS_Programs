/*
Flight management: There are flight paths between cities. If there is a
flight between city A and city B then there is an edge between the cities.
The cost of the edge can be the time that flight takes to reach city B from
A, or the amount of fuel used for the journey.
Write a menu driven C++ program to represent this as a graph using
adjacency matrix and adjacency list. The node can be represented by the
airport name or name of the city. Check whether cities are connected
through flight or not. Compare the storage representation.
*/
//add flight
//time
//cities are connected or not


#include <iostream>
using namespace std;
#define NULL 0

class Node{
	public:
		string des;
		string cost;
		Node *next;

		Node(string d, string c){
			 des=d;
			 cost=c;
			 next=NULL;
		}
};
class Flight_Management{

    public:
        string city[100];
        string flight[100][3];
        int adjacency_matrix[100][100];
        Node *adjacency_list[100];
        int n, f;
        string src, des;
        int tt;
        bool validsrc=false;
        bool validdes=false;


        void add_cities(){
            cout<<"Enter Number of cities to be added: "<<endl;
            cin>>n;
            for(int i=0; i<n; i++){
            cout<<"Enter City "<<(i+1)<<":"<<endl;
                cin>>city[i];
                adjacency_list[i] = NULL;
            }
            cout<<endl;
            cout<<"Cities:"<<endl;
            for(int i=0; i<n; i++){
                cout<<city[i]<<" ";
            }
            cout<<endl;
        }

        void add_flight(){
            cout<<"Enter Number of flights to be added: "<<endl;
            cin>>f;

            //for matrix
            for(int i=0; i<f; i++){
            	bool valid=false;
				while(!valid){
                    cout<<"Enter Details for flight "<<(i+1)<<": "<<endl;
                    cout<<"Enter Source :"<<endl;
                    cin>>flight[i][0];
                    cout<<"Enter Destination :"<<endl;
                    cin>>flight[i][1];
                    cout<<"Enter Time in hrs:"<<endl;
                    cin>>flight[i][2];

                    for(int k=0; k<n; k++){

                       if(flight[i][0]==city[k]){
                        validsrc=true;
                       }
                       if(flight[i][1]==city[k]){
                        validdes=true;
                       }

                    }
                    if(!validsrc || !validdes){
                    cout<<"Enter valid source and destination!"<<endl;
					   valid=false;
                    }
                    else{
                    	valid=true;
					}
				}
            }
            cout<<endl;

            //for linked_list

            cout<<"Source\tDestination\tCost"<<endl;
            for(int i=0; i<f; i++){
                cout<<flight[i][0]<<"\t\t"<<flight[i][1]<<"\t\t"<<flight[i][2]<<endl;
            }
            cout<<endl;

        }

        void ad_matrix(){
			cout << "Adjacency Matrix:" << endl;
			adjacency_matrix[f][f];

            for(int i=0; i<f; i++){
                for(int j=0; j<f; j++){
                    adjacency_matrix[i][j]=0;
                }

            }

            for(int i=0; i<f; i++){
            	int srcindex=-1;
				int desindex=-1;
                for(int j=0; j<n; j++){
                    if(flight[i][0]==city[j]){
						srcindex=j;
                    }
                    if(flight[i][1]==city[j]){
					   desindex=j;
                    }
                    adjacency_matrix[srcindex][desindex]=1;
                }
                cout<<endl;

            }

             for(int i=0; i<n; i++){
                for(int j=0; j<n; j++){
                    cout<<adjacency_matrix[i][j]<<" ";
                }
				cout<<endl;

            }

        }

        void add_edge(int srcIndex, int desIndex, string cost) {
	        Node* newNode = new Node(city[desIndex], cost);
	        newNode->next = adjacency_list[srcIndex];
	        adjacency_list[srcIndex] = newNode;
    	}

        void ad_list(){
		    cout << "Adjacency List:" << endl;
		    for (int i = 0; i < n; i++) {
		        cout << city[i] << " -> ";
		        Node* current = adjacency_list[i];
		        while (current != NULL) {
		            cout << current->des << " (" << current->cost << " hrs) -> ";
		            current = current->next;
		        }
		        cout << "NULL" << endl;
		    }
		}

};

int main(){

    Flight_Management f1;
    int ch;
    do{
    cout<<"Enter Your Choice: "<<endl;
    cin>>ch;
    switch(ch){
        case 1:
            f1.add_cities();
            break;
        case 2:
        	f1.add_flight();
        	for (int i = 0; i < f1.f; i++) {
                    int srcIndex = -1, desIndex = -1;
                    for (int j = 0; j < f1.n; j++) {
                        if (f1.flight[i][0] == f1.city[j]) {
                            srcIndex = j;
                        }
                        if (f1.flight[i][1] == f1.city[j]) {
                            desIndex = j;
                        }
                    }
                    f1.add_edge(srcIndex, desIndex, f1.flight[i][2]);
                }
            break;
        case 3:
            f1.ad_matrix();
            break;
        case 4:
        	f1.ad_list();
            break;
        default:
            cout<<"Invalid Choice!"<<endl;
    }
    }while(ch<=4);

return 0;
}
