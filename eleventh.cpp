/*
Sequential File: The students’ club members (MemberID, name, phone,
email) list is to be maintained. The common operations performed
include these: add member, search member, delete member, and update
the information. Write a menu driven C++ program that uses file
operation to implement the same and perform all operations.
*/

#include <iostream>
#include <fstream>
using namespace std;

void addMember() {
    ofstream outfile;
    outfile.open("student_club.txt");

    int memberid;
    string name;
    string phone;
    string email;

    char choice;

    do {
        cout << "Enter MemberID: ";
        cin >> memberid;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Phone: ";
        cin >> phone;
        cout << "Enter Email ID: ";
        cin >> email;

        outfile << memberid << "\t\t" << name << "\t" << phone << "\t" << email << endl;
        cout << "Member added successfully" << endl;

        cout << "Want to add more members? (Y/N): ";
        cin >> choice;
    } while (choice == 'Y' || choice == 'y');

    outfile.close();
}

void displayMember(){
	int memberid;
    string name;
    string phone;
    string email;
	ifstream infile;
    infile.open("student_club.txt");

    cout<<"Registrations till date:"<<endl;
    cout<<"MemberID\t\tName\t\tPhone\t\tEmailID"<<endl;
	while (infile >> memberid >> name >> phone >> email) {
        cout << memberid << "\t\t\t" << name << "\t\t" << phone << "\t" << email << endl;
    }

    infile.close();
}

void updateMember() {
	int searchID;
    int memberid;
    string name;
    string phone;
    string email;

    cout << "Enter the MemberID of the member you want to update: ";
    cin >> searchID;

    ifstream infile("student_club.txt");
    ofstream temp("temp.txt");

    bool found = false;
    while (infile >> memberid >> name >> phone >> email) {
        if (memberid == searchID) {
            found = true;
            cout << "Enter updated Name: ";
            cin >> name;
            cout << "Enter updated Phone: ";
            cin >> phone;
            cout << "Enter updated Email ID: ";
            cin >> email;
        }
        temp << memberid << "\t\t" << name << "\t" << phone << "\t" << email << endl;
    }

    infile.close();
    temp.close();

    if (!found) {
        cout << "Member with MemberID " << memberid << " not found." << endl;
    } else {
        remove("student_club.txt");
        rename("temp.txt", "student_club.txt");
        cout << "Member details updated successfully." << endl;
    }
}
void deleteMember() {
	int searchID;
    int memberid;
    string name;
    string phone;
    string email;

    cout << "Enter the MemberID of the member you want to delete: ";
    cin >> searchID;

    ifstream infile("student_club.txt");
    ofstream temp("temp.txt");

    bool found = false;
    while (infile >> memberid >> name >> phone >> email) {
        if (memberid == searchID) {
            found = true;
            cout << "Member with MemberID " << memberid << " deleted successfully." << endl;
        } else {
            temp << memberid << "\t\t" << name << "\t" << phone << "\t" << email << endl;
        }
    }

    infile.close();
    temp.close();

    if (!found) {
        cout << "Member with MemberID " << memberid << " not found." << endl;
    } else {
        remove("student_club.txt");
        rename("temp.txt", "student_club.txt");
    }
}

int main(){
	int ch;


	do{
	cout<<"Student Club Registration.."<<endl;
	cout<<"1. Add Member"<<endl;
	cout<<"2. Update Member"<<endl;
	cout<<"3. Delete Member"<<endl;
	cout<<"4. Display Members"<<endl;
	cout<<"Enter Your Choice: "<<endl;
	cin>>ch;

	switch(ch){
		case 1:
			addMember();
			break;
		case 2:
			updateMember();
			break;
		case 3:
			deleteMember();
			break;
		case 4:
			displayMember();
			break;
		default:
			cout<<"Invalid Choice!"<<endl;
	}
	}while(ch<=4);



	return 0;
}

