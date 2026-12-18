/*
 * File        : Lab02_T1.cpp
 * Student     : Muzamil Maqsood Awan 
 * Roll No     : SET 2026 42
 * Program     : B.Sc. Software Engineering Technology (Semester 1)
 * University  : University of Azad Jammu & Kashmir, Muzaffarabad
 * Course      : Programming Fundamentals Lab
 * Lab         : Lab 02 - Variables, Data Types, Constants and Input
 * Instructor  : Engr. Muhammad Awais
 * Date        : 15 December 2026
 * Description : Task T1 - Student record card from user input
 */

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string fullName;
    string rollNo;
    int age;
    double cgpa;
    char section;

    cout << "Full name : ";
    getline(cin, fullName);     // full name has a space, so use getline

    cout << "Roll no : ";
    cin >> rollNo;

    cout << "Age : ";
    cin >> age;

    cout << "CGPA : ";
    cin >> cgpa;

    cout << "Section : ";
    cin >> section;

    cout << endl;
    cout << "========== STUDENT RECORD ==========" << endl;
    cout << "Name\t\t: " << fullName << endl;
    cout << "Roll No\t\t: " << rollNo << endl;
    cout << "Age\t\t: " << age << endl;
    cout << "CGPA\t\t: " << cgpa << endl;
    cout << "Section\t\t: " << section << endl;
    cout << "====================================" << endl;

    return 0;
}
