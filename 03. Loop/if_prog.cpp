// Given an age, print "adult" if age >=18, or print "teen".

#include <bits/stdc++.h>
using namespace std;

int main () {
    int age;
    cout << "Enter the age: ";
    cin >> age;

    if (age>=18) 
    cout << "Adult" << endl;
    else
    cout << "Teen" << endl;
}