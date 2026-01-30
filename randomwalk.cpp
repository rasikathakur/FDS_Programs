/*Random walk: A (drunken) cockroach is placed on a given square in the
middle of a tile floor in a rectangular room of size n x m tiles. The bug
wanders (possibly in search of an aspirin) randomly from tile to tile
throughout the room. Assuming that it may move from his present tile to any
of the eight tiles surrounding it (unless it is against a wall) with equal
probability, how long will it take him to touch every tile on the floor at least
once?
Write a C++ program to graphically show a random walk of a (drunken)
cockroach and find the no of moves made.*/


#include <iostream>
using namespace std;
#define N 5
int temp=0;


void display(int arr[N][N])
{
	for(int i=0; i<N; i++){
		for(int j=0; j<N; j++){
			cout<<"\t "<<arr[i][j]<<"\t ";
		}
		cout<<endl;
	}

	cout<<endl<<endl;
}


void solve(int arr[N][N], int r, int c, int move){
	if(r<0||c<0||r>(N-1)||c>(N-1)||arr[r][c]>0){
		return;
	}

	if(move==N*N){
		arr[r][c]=move;
		temp=1;
		display(arr);
		arr[r][c]=0;
		return;
	}


	if(temp==1){
		return;
	}
	arr[r][c]=move;

	for(int i=8; i>=1; i--) {

	solve(arr,r-i,c,move+1);
	solve(arr,r,c+i,move+1);
	solve(arr,r+i,c,move+1);
	solve(arr,r,c-i,move+1);

	}
	arr[r][c]=0;




}


int main(){

	int r, c;
	int arr[N][N];
	cout<<"Enter row value: "<<endl;
	cin>>r;
	cout<<"Enter column value: "<<endl;
	cin>>c;
	cout<<endl;


	for(int i=0; i<N; i++){
		for(int j=0; j<N; j++){
			arr[i][j]=0;
		}
	}

 	solve(arr,r,c,1);

	if(temp==0){
		cout<<"Not Possible"<<endl;
	}


return 0;
}
