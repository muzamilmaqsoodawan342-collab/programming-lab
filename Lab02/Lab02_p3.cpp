/*
 * File        : Lab02_P3.cpp
 * Student     : Muzamil Maqsood Awan 
 * Roll No     : SET 2026 42
 * Program     : B.Sc. Software Engineering Technology (Semester 1)
 * University  : University of Azad Jammu & Kashmir, Muzaffarabad
 * Course      : Programming Fundamentals Lab
 * Lab         : Lab 02 - Variables, Data Types, Constants and Input
 * Instructor  : Engr. Muhammad Awais
 * Date        : 15 December 2026
 * Description : Practice P3 - cin versus getline
 */

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string firstName, fullName;

    cout << "Enter your first name: ";
    cin >> firstName;
    cin.ignore();   // throw away the leftover Enter before getline

    cout << "Enter your full name: ";
    getline(cin, fullName);

    cout << "First name: " << firstName << endl;
    cout << "Full name : " << fullName << endl;

    return 0;
}