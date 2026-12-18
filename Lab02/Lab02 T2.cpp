/*
 * File        : Lab02_T2.cpp
 * Student     : Muzamil Maqsood Awan 
 * Roll No     : SET 2026 42
 * Program     : B.Sc. Software Engineering Technology (Semester 1)
 * University  : University of Azad Jammu & Kashmir, Muzaffarabad
 * Course      : Programming Fundamentals Lab
 * Lab         : Lab 02 - Variables, Data Types, Constants and Input
 * Instructor  : Engr. Muhammad Awais
 * Date        : 15 December 2026
 * Description : Task T2 - Memory used by each data type, using sizeof
 */

#include <iostream>
using namespace std;

int main()
{
    cout << "Data type\tBytes\tExample\n";
    cout << "---------\t-----\t-------\n";
    cout << "char\t\t" << sizeof(char) << "\t'A'\n";
    cout << "bool\t\t" << sizeof(bool) << "\ttrue\n";
    cout << "int\t\t" << sizeof(int) << "\t19\n";
    cout << "float\t\t" << sizeof(float) << "\t3.5f\n";
    cout << "double\t\t" << sizeof(double) << "\t3.14159\n";
    cout << "long long\t" << sizeof(long long) << "\t9000000000\n";

    return 0;
}