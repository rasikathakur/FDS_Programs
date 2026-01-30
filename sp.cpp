/*Sparse Matrix: Write a menu driven C++ program with class for Sparse
Matrix. Write functions to perform Sparse Matrix operations as listed
below
1. Read sparse matrix
2. Display sparse matrix
3. Add two sparse matrices
4. Find transpose using Simple transpose algorithm
5. Find transpose using Fast transpose algorithm
Compare complexity of simple and fast transpose using counter.*/

#include <iostream>
using namespace std;


class Sparseop{

	public:
	int arr[100][100];
	int sparse[100][100];
	int n;
	int m;
	int size=0;
	void accept(){
		cout<<"Enter number of rows: "<<endl;
		cin>>n;
		cout<<"Enter number of columns: "<<endl;
		cin>>m;
		for(int i=0; i<n; i++){
			for(int j=0; j<m; j++){
				cout<<endl<<"Enter value for ["<<i<<"] ["<<j<<"] :";
				cin>>arr[i][j];
			}
		}
	}

	void creatematrix(){
		 	for(int i=0; i<n; i++){
			for(int j=0; j<m; j++){
				if(arr[i][j]!=0){
					size++;
				}
			}
		}
		sparse[size][3];

			int k=1;
		  	for(int i=0; i<n; i++){
			for(int j=0; j<m; j++){
				if(arr[i][j]!=0){
				sparse[k][0]=i;
				sparse[k][1]=j;
				sparse[k][2]=arr[i][j];
				k++;
				}


			}
		}
		sparse[0][0]=n;
		sparse[0][1]=m;
		sparse[0][2]=k-1;

	}

void display() {
    cout << "\t\tRow\t\tColumn\t\tValue\t" << endl;

    for (int i = 0; i <=sparse[0][2]; i++) {
        cout << "\n";
        for (int j = 0; j < 3; j++) {
            cout  <<"\t\t"<< sparse[i][j] ;
        }
    }
    cout<<endl<<endl;
}


void add_sparse(Sparseop s2){

	int sp3[100][3];
	int i=1;
	int j=1;
	int k=1;
	int m=sparse[0][2];
	int n=s2.sparse[0][2];
	
	//row column copying
	sp3[0][0]=sparse[0][0];
	sp3[0][1]=sparse[0][1];

	while(i<=m && j<=n){
		if(sparse[i][0]==s2.sparse[j][0]){
			if(sparse[i][1]==s2.sparse[j][1]){
				 sp3[k][0]=sparse[i][0];
				 sp3[k][1]=sparse[i][1];
				 sp3[k][2]=sparse[i][2]+s2.sparse[j][2];
				 i++;
				 j++;
				 k++;

			}
			else if(sparse[i][1]<s2.sparse[j][1]){
				 sp3[k][0]=sparse[i][0];
				 sp3[k][1]=sparse[i][1];
				 sp3[k][2]=sparse[i][2];
				 i++;
				 k++;
			}
			else{
				 sp3[k][0]=s2.sparse[j][0];
				 sp3[k][1]=s2.sparse[j][1];
				 sp3[k][2]=s2.sparse[j][2];
				 j++;
				 k++;
			}
		}
		else if(sparse[i][0]<s2.sparse[j][0]){
				sp3[k][0]=sparse[i][0];
				sp3[k][1]=sparse[i][1];
				sp3[k][2]=sparse[i][2];
				i++;
				k++;
		}
		else{
			sp3[k][0]=s2.sparse[j][0];
			sp3[k][1]=s2.sparse[j][1];
			sp3[k][2]=s2.sparse[j][2];
			j++;
			k++;
		}
	}

	while(i<=m && j>=n){
		  sp3[k][0]=sparse[i][0];
		  sp3[k][1]=sparse[i][1];
		  sp3[k][2]=sparse[i][2];
		  i++;
		  k++;
	}

	while(i>=m && j<=n){
		  sp3[k][0]=s2.sparse[j][0];
		  sp3[k][1]=s2.sparse[j][1];
		  sp3[k][2]=s2.sparse[j][2];
		  j++;
		  k++;
	}

	sp3[0][2]=k-1;
	cout<<"Addition of sparse matrix: "<<endl;

	for(int w=0; w<=sp3[0][2]; w++){
		cout<<endl;
		for(int y=0; y<3; y++){
			cout<<"\t"<<sp3[w][y];
		}
	}
	cout<<endl<<endl;


}


void simple_transpose(){
	
	int transpose[100][3];
	int k=1;

	for(int z=0; z<sparse[0][1]; z++){
		for(int i=1; i<=sparse[0][2]; i++){
				 if(sparse[i][1]==z){
				 	transpose[k][0]=sparse[i][1];
				 	transpose[k][1]=sparse[i][0];
				 	transpose[k][2]=sparse[i][2];
				 	k++;
				 }
		}
	}
	transpose[0][0]=sparse[0][1];
	transpose[0][1]=sparse[0][0];
	cout<<"Transpose of sparse matrix: "<<endl;

	for(int w=0; w<=transpose[0][2]; w++){
		cout<<endl;
		for(int y=0; y<3; y++){
			cout<<"\t"<<transpose[w][y];
		}
	}
	cout<<endl<<endl;
}

void fast_transpose(){

	int ftranspose[100][3];
	int col=sparse[0][1];
	int total_arr[col];
	int index_arr[col+1];
	int loc, i;
	ftranspose[0][0]=sparse[0][1];
	ftranspose[0][1]=sparse[0][0];
	
	for(int i=0; i<sparse[0][1]; i++){
		total_arr[i]=0;
	}
	
	for(int i=1; i<=sparse[0][2]; i++){
		 col=sparse[i][1];
		 total_arr[col]++;
	}
		index_arr[0]=1;
		
	for(i=1; i<=sparse[0][1]; i++){
		index_arr[i]=index_arr[i-1]+total_arr[i-1];
	}
	
		ftranspose[0][0]=sparse[0][1];
		ftranspose[0][1]=sparse[0][0];
		ftranspose[0][2]=sparse[0][2];
		
	for(int i=1; i<=sparse[0][2]; i++){
			col=sparse[i][1];
			loc = index_arr[col];
			ftranspose[loc][0]=sparse[i][1];
			ftranspose[loc][1]=sparse[i][0];
			ftranspose[loc][2]=sparse[i][2];
			index_arr[col]++;
	}
	

		
		
	cout<<"Fast Transpose of sparse matrix: "<<endl;

	for(int w=0; w<=ftranspose[0][2]; w++){
		cout<<endl;
		for(int y=0; y<3; y++){
			cout<<"\t"<<ftranspose[w][y];
		}
	}
	cout<<endl<<endl;
}


};

int main(){

	Sparseop sp1, sp2;
	int arr[5][6];
	int ch;
	do{
		cout<<"Enter your choice:"<<endl;
		cin>>ch;
	switch(ch){
		case 1:
			sp1.accept();
			sp1.creatematrix();
			break;
		case 2:
			sp1.display();
			break;
		case 3:
			sp2.accept();
			sp2.creatematrix();
			sp2.display();
			sp1.add_sparse(sp2);
			break;
		case 4:
			sp1.simple_transpose();
			break;
		case 5:
			sp1.fast_transpose();
			break;
		default:
			cout<<"Invalid Choice"<<endl;
	}
}while(ch<=5);
	return 0;

}

