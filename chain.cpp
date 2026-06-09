// File Name: chain.cpp
//
// Author: Jamie Cantu
// Collaborators: None
// Date: 9/29/2023
// Assignment Number: 3.2
// CS 2308 Fall 2023
//
// This program outputs the feet and inches from a total amount of inches
// and the cost for a chain in that size


#include <iostream>
#include <iomanip>
using namespace std;

//************************************************************************
// chain: calculates a total amount of inches into feet and inches and
//       calculates a chain in that size
// totalInches is the total amount of inches
// feet is a pointer of the amount of feet in totalInches
// inches is a pointer to the remainder of inches in totalInches after
//       feet is calculated
// returns: cost, the cost for a chain in the size of totalInches
//************************************************************************
double chain (int totalInches, int *feet, int *inches) {
    *feet = totalInches / 12;
    *inches = totalInches % 12;
    return (*feet * 3.49) + (*inches * .30);
}

int main () {
    int totalInches, feet, inches;
    double cost;
    
    cin >> totalInches;
    
    cost = chain(totalInches, &feet, &inches);
    
    cout << feet << " feet and " << inches << " inches. Cost: $";
    cout << fixed << setprecision(2) << cost;
    
    return 0;
}
