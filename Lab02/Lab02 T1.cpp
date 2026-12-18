#include <iostream>
#include <string>
using namespace std;

int main()
{
    string patientName = "Sana Malik";
    int age = 24;
    double temperature = 98.6;
    char bloodGroup = 'B';
    bool isAdmitted = false;

    cout << "Patient    : " << patientName << endl;
    cout << "Age        : " << age << endl;
    cout << "Temp (F)   : " << temperature << endl;
    cout << "Blood grp  : " << bloodGroup << endl;
    cout << "Admitted   : " << isAdmitted << endl;

    return 0;
}