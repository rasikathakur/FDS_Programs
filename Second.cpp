/*
Graph traversal: The area around the college and the prominent
landmarks of it are represented using graphs.
Write a menu driven C++ program to represent this as a graph using
adjacency matrix/list and perform DFS and BFS.
*/

#include <iostream>
#include <queue>
#include <vector>
using namespace std;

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

class Graph_Traversal{

    public:
        string landmarks[100];
        string college[100][3];
        int adjacency_matrix[100][100];
        Node *adjacency_list[100];
        int n, f;
        string src, des;
        int tt;
        bool validsrc=false;
        bool validdes=false;


        void add_landmarks(){
            cout<<"Enter Number of landmarks to be added: "<<endl;
            cin>>n;
            for(int i=0; i<n; i++){
            cout<<"Enter landmarks "<<(i+1)<<":"<<endl;
                cin>>landmarks[i];
                //adjacency_list[i] = NULL;
            }
            cout<<endl;
            cout<<"landmarks:"<<endl;
            for(int i=0; i<n; i++){
                cout<<landmarks[i]<<" ";
            }
            cout<<endl;
        }

        void add_college_routes(){
            cout<<"Enter Number of routes to be added: "<<endl;
            cin>>f;

            //for matrix
            for(int i=0; i<f; i++){
            bool valid=false;
                while(!valid){
                    cout<<"Enter Details for Routes "<<(i+1)<<": "<<endl;
                    cout<<"Enter Source :"<<endl;
                    cin>>college[i][0];
                    cout<<"Enter Destination :"<<endl;
                    cin>>college[i][1];
                    cout<<"Enter Distance:"<<endl;
                    cin>>college[i][2];

                    for(int k=0; k<n; k++){

                       if(college[i][0]==landmarks[k]){
                        validsrc=true;
                       }
                       if(college[i][1]==landmarks[k]){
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
            
            cout<<"\t\tSource\t\tDestination\t\tDistance"<<endl;
            for(int i=0; i<f; i++){
                cout<<college[i][0]<<"\t\t"<<college[i][1]<<"\t\t"<<college[i][2]<<endl;    
            }
            cout<<endl;     

        }
        
        void add_edge(int srcIndex, int desIndex, string cost) {
        
           Node* newNode = new Node(landmarks[desIndex], cost);
           newNode->next = adjacency_list[srcIndex];
           adjacency_list[srcIndex] = newNode;
           
        }

        void ad_list(){
         cout << "Adjacency List:" << endl;
        //for linked_list
           for (int i = 0; i < n; i++) {
               cout << landmarks[i] << " -> ";
               Node* current = adjacency_list[i];
               while (current != NULL) {
                   cout << current->des << " (" << current->cost << " hrs) -> ";
                   current = current->next;
               }
               cout << "NULL" << endl;
           }
        }
        
         void bfs(int startVertex) {
        vector<bool> visited(n, false);
        queue<int> q;

        cout << "BFS Traversal:" << endl;
        q.push(startVertex);
        visited[startVertex] = true;

        while (!q.empty()) {
            int currentVertex = q.front();
            q.pop();
            cout << landmarks[currentVertex] << " ";

            Node* temp = adjacency_list[currentVertex];
            while (temp != NULL) {
                int adjacentVertex;
                for (int i = 0; i < n; i++) {
                    if (temp->des == landmarks[i]) {
                        adjacentVertex = i;
                        break;
                    }
                }

                if (!visited[adjacentVertex]) {
                    q.push(adjacentVertex);
                    visited[adjacentVertex] = true;
                }

                temp = temp->next;
            }
        }

        cout << endl;
    }
        
};

int main(){

    Graph_Traversal f1;
    int ch;
    string startLandmark;
    do{
    cout<<"Menu..."<<endl;
    cout<<"1. Add Landmarks"<<endl;
    cout<<"2. Add Routes"<<endl;
    cout<<"3. Adjacency List"<<endl;
    cout<<"4. BFS Traversal"<<endl;
    cout<<"Enter Your Choice: "<<endl;
    cin>>ch;
    switch(ch){
        case 1:
            f1.add_landmarks();
            cout<<endl<<endl;
            break;
        case 2:
            f1.add_college_routes();
            for (int i = 0; i < f1.f; i++) {
                    int srcIndex = -1, desIndex = -1;
                    for (int j = 0; j < f1.n; j++) {
                        if (f1.college[i][0] == f1.landmarks[j]) {
                            srcIndex = j;
                        }
                        if (f1.college[i][1] == f1.landmarks[j]) {
                            desIndex = j;
                        }
                    }
                    f1.add_edge(srcIndex, desIndex, f1.college[i][2]);
                }
                cout<<endl<<endl;
            cout<<endl<<endl;
            break;
        case 3:
            f1.ad_list();
            cout<<endl<<endl;
            break;
        case 4:
            cout << "Enter the starting landmark for BFS: ";
                cin >> startLandmark;
                int startVertex;
                for (int i = 0; i < f1.n; i++) {
                    if (f1.landmarks[i] == startLandmark) {
                        startVertex = i;
                        break;
                    }
                }
                f1.bfs(startVertex);
            cout<<endl<<endl;
            break;
        default:
            cout<<"Invalid Choice!"<<endl<<endl;
            break;
        
    }
    }while(ch<=5);

return 0;
}
