/*
 * File        : Lab02_P1.cpp
 * Student     : Muzamil Maqsood Awan 
 * Roll No     : SET 2026 42
 * Program     : B.Sc. Software Engineering Technology (Semester 1)
 * University  : University of Azad Jammu & Kashmir, Muzaffarabad
 * Course      : Programming Fundamentals Lab
 * Lab         : Lab 02 - Variables, Data Types, Constants and Input
 * Instructor  : Engr. Muhammad Awais
 * Date        : 15 December 2026
 * Description : Practice P1 - Patient record (5 variables of 5 types)
 */

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string patientName = "Muzamil Awan";
    int age = 18;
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
