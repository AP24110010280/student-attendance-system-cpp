#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string name, roll, status;

    cout << "Enter Student Roll No: ";
    cin >> roll;

    cout << "Enter Student Name: ";
    cin >> name;

    cout << "Enter Attendance (Present/Absent): ";
    cin >> status;

    ofstream file("attendance.txt", ios::app);
    file << roll << " " << name << " " << status << endl;
    file.close();

    cout << "\n✅ Attendance Saved Successfully!" << endl;

    return 0;
}
