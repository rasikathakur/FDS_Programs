/*Name: Rasika Santosh Thakur
Roll No: 71*/

#include <iostream>

using namespace std;


class First{

    public:
    string codingarr[10];
    string projectcomarr[10];
    string paperpresentationarr[10];
    string mastermindarr[10];
    string total[50];
    int tot;
    int flag = 0;

    int a,b,c,d;
    int i,j,k,l,t;



    void coding(){
        cout << "Enter the number of students participated in Coding Contest of Equinox" << endl;
        cin >> a;

        cout << "Enter the name of students participated in Coding Contest of Equinox" << endl;
        for(i=0;i<a;i++){
        cin >> codingarr[i];

        }
        cout << "Coding Contest of Equinox" << endl;
        for(i=0;i<a;i++){
        cout << codingarr[i] << ",";
        }
        cout << endl;

    }

    void project(){
        cout << "Enter the number of students participated in Project Competition of Equinox" << endl;
        cin >> b;

        cout<<"Enter the name of students participated in Project Competition of Equinox" << endl;
        for(j=0;j<b;j++){
        cin>>projectcomarr[j];

        }

        cout << "Project Competition of Equinox" << endl;
        for(j=0;j<b;j++){
        cout << projectcomarr[j] << ",";
        }
        cout << endl;
    }

    void paperpresentation(){
        cout << "Enter the number of students participated in Paper Presentation of Equinox" << endl;
        cin >> c;


        cout << "Enter the name of students participated in Paper Presentation of Equinox" << endl;
        for(k=0;k<c;k++){

        cin >> paperpresentationarr[k];

        }

        cout << "Paper Presentation of Equinox" << endl;
        for(k=0;k<c;k++){
        cout << paperpresentationarr[k] << ",";
        }
        cout << endl;
    }

    void mastermiind(){
        cout << "Enter the number of students participated in Masterminds of Equinox" << endl;
        cin >> d;


        cout << "Enter the name of students participated in Masterminds of Equinox" << endl;
        for(l=0;l<d;l++){

        cin >> mastermindarr[l];


        }

        cout << "Masterminds of Equinox" << endl;
        for(l=0;l<d;l++){
        cout << mastermindarr[l] << ",";
        }
        cout << endl;
    }


    void first(){

        //1. Find out participants who have participated in coding and project both.
        cout <<endl<< "1. Following are the students participated in coding and project both:" << endl;

        for(i=0;i<a;i++){
        for(j=0;j<b;j++){
        if(codingarr[i]==projectcomarr[j])
        cout << codingarr[i] << ",";
        }
        }
        cout << endl;
    }

    void second(){
        //2. Find out participants who have participated in coding or project or masterminds.

    cout <<endl<< "2. Following are the students participated in coding or project or masterminds:" << endl;
    /*for(i=0;i<a;i++){
        for(j=0;j<b;j++){
            for(l=0;l<d;l++){
       if(codingarr[i]==projectcomarr[j]==mastermindarr[l])
                  cout << codingarr[i] << ",";
                             }
                      }
                    }
                    cout << endl;*/
                    for (int i = 0; i < a; i++) {
            bool found = false;
            for (int j = 0; j < b; j++) {
                if (codingarr[i] == projectcomarr[j]) {
                    found = true;
                    break;
                }
            }
            for (int j = 0; j < d; j++) {
                if (codingarr[i] == mastermindarr[j]) {
                    found = true;
                    break;
                }
            }
            if (found) {
                cout << codingarr[i] << " ";
            }
    }
    }

    void third(){
        //3. Find out participants who have participated coding but not in mastermind.
        cout << endl << "3. Following are the students participated in coding but not in mastermind:" << endl;
        for(i=0;i<a;i++){
        bool foundinmastermind = false;
        for(l=0;l<d;l++){
        if(codingarr[i]==mastermindarr[l]){
          foundinmastermind = true;
          break;
        }
        }
        if(!foundinmastermind){
        cout << codingarr[i] << ",";
        }
        }
        cout << endl;

    }

    void fourth(){

        //4. Find intersection of all participants
        cout << endl << "4. Intersection of all participants without repeating elements:" << endl;
         for (int i = 0; i < a; i++) {
                for (int j = 0; j < b; j++) {
                    if (codingarr[i] == projectcomarr[j]) {
                        cout << codingarr[i] << " ";
                        break;
                    }
                }
           }
           cout << endl;

    }

    void fifth() {
        //5. Find union of all participants
    cout << "5. Union of all participants without repeating elements:" << endl;


    string unionArr[40];


    for (int i = 0; i < a; i++) {
        unionArr[i] = codingarr[i];
    }


    int unionSize = a;
    for (int i = 0; i < b; i++) {
        bool found = false;

        for (int j = 0; j < unionSize; j++) {
            if (projectcomarr[i] == unionArr[j]) {
                found = true;
                break;
            }
        }

        if (!found) {
            unionArr[unionSize] = projectcomarr[i];
            unionSize++;
        }
    }


    for (int i = 0; i < c; i++) {
        bool found = false;


        for (int j = 0; j < unionSize; j++) {
            if (paperpresentationarr[i] == unionArr[j]) {
                found = true;
                break;
            }
        }


        if (!found) {
            unionArr[unionSize] = paperpresentationarr[i];
            unionSize++;
        }
    }


    for (int i = 0; i < d; i++) {
        bool found = false;


        for (int j = 0; j < unionSize; j++) {
            if (mastermindarr[i] == unionArr[j]) {
                found = true;
                break;
            }
        }


        if (!found) {
            unionArr[unionSize] = mastermindarr[i];
            unionSize++;
        }
    }

    for (int i = 0; i < unionSize; i++) {
        cout << unionArr[i] << " ";
    }

    cout << endl;
}


};

int main(void){

/*cout << "Enter Total number of students" << endl;
cin >> tot;

for(t=0;t<tot;t++){

total[t]=t+1;
cout << total[t]<< endl;
}*/


//union, intersection, difference
First f1;

f1.coding();
f1.project();
f1.paperpresentation();
f1.mastermiind();


int ch;

cout << "Enter your Choice:" << endl << "1.Find out participants who have participated in coding and project both"<<endl<<"2. Find out participants who have participated in coding or project or masterminds."<<endl<<"3. Find out participants who have participated coding but not in mastermind."<<endl<<"4. Find union of all participants"<<endl<<"5. Find intersection of all participants"<<endl;
cin >> ch;


switch(ch){

    //1. Find out participants who have participated in coding and project both.
    case 1:
    f1.first();
    //2. Find out participants who have participated in coding or project or masterminds.
    case 2:
    f1.second();
    //3. Find out participants who have participated coding but not in mastermind.
    case 3:
    f1.third();
    //4. Find intersection of all participants
    case 4:
    f1.fourth();
    //5. Find union of all participants
    case 5:
    f1.fifth();
    break;
    default:
    cout << "Invalid Choice";

}


return 0;
}
