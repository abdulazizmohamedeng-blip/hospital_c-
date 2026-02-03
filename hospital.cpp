// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
// Global variables
const int MAX_SPECIALIZATION = 20;
const int MAX_QUEUE = 5;

string names[MAX_SPECIALIZATION + 1][MAX_QUEUE + 1];
int status[MAX_SPECIALIZATION + 1][MAX_QUEUE + 1];
int queue_length[MAX_SPECIALIZATION + 1];
void add_patient();

void hospital(){
    // Hospital
    int in;
    cout << "1) Enter your choice: " << endl;
    cout << "2) Add new patient" << endl;
    cout << "3) Print all patients" << endl;
    cout << "4) Get next patient" << endl;
    cout << "5) Exit" << endl;
    cin >> in;
    add_patient();
}

void add_patient(){
    int sp; 
    string name;
    bool status;
    cout << "Enter specialization, name, status: ";
    cin >> sp >> name >> status;
    cout << sp << " " << name << " " << status << endl;
    
}

int main() {
    // Write C++ code here
    hospital();

    return 0;
}