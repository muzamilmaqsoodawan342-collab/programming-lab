/*
 * File        : Lab02_T3.cpp
 * Student     : Muzamil Maqsood Awan 
 * Roll No     : SET 2026 42
 * Program     : B.Sc. Software Engineering Technology (Semester 1)
 * University  : University of Azad Jammu & Kashmir, Muzaffarabad
 * Course      : Programming Fundamentals Lab
 * Lab         : Lab 02 - Variables, Data Types, Constants and Input
 * Instructor  : Engr. Muhammad Awais
 * Date        : 15 December 2026
 * Description : Task T3 - Bug hunt: five bugs fixed and labelled
 */

#include <iostream>
using namespace std;

int main()
{
    const int PASS_MARKS = 50;
    int quiz1 = 18;                 // BUG 1: "1stQuiz" starts with a digit, so it is not a valid identifier. Renamed to quiz1.
    char grade = 'B';               // BUG 2: a char needs single quotes 'B'; "B" is a string.
    double cgpa = 3.45;             // BUG 3: int cuts off the decimals (prints 3, no error). double keeps 3.45.
    // BUG 4: "PASS_MARKS = 40;" tried to change a const (read-only) variable. The line is removed so it stays 50.
    int semester = 1;               // BUG 5: "semester" was never declared. Declared it with value 1.

    cout << "Quiz 1 : " << quiz1 << endl;
    cout << "Grade : " << grade << endl;
    cout << "CGPA : " << cgpa << endl;
    cout << "Pass marks : " << PASS_MARKS << endl;
    cout << "Semester : " << semester << endl;
    return 0;
}