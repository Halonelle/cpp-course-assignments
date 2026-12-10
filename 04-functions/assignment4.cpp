// =====================================
// Assignment 4  Functions
// Student: Zhengissov Darmen
// Group: IT-2605
// =====================================

#include <iostream>
#include "m_ut.h"
using namespace std;

void a11(int a1, int aa1);
int lnum(int a2, int aa2);
double celsius(double c);
int sum(int n);
int av(int a);
double av(double a);


int main(){
    // Task 1
    int a1, aa1;

    cout << "Width: "; cin >> a1;
    cout << "Height: "; cin >> aa1;

    a11(a1, aa1);

    // Task 2
    int a2, aa2;

    cout << "\nFirst number: "; cin >> a2;
    cout << "Second number: "; cin >> aa2;

    cout << "\nLarger number: " << lnum(a2, aa2);

    // Task 3
    double ce;

    cout << "\n\nCelsius: "; cin >> ce;
    cout << "Fahrenheit: " << celsius(ce);

    // Task 4
    int n;

    cout << "\n\nEnter N: "; cin >> n;
    cout << "Sum: " << sum(n);

    // Task 5
    int a5;
    double aa5;

    cout << "\n\nInteger: "; cin >> a5;
    cout << "Decimal: "; cin >> aa5;

    cout << "\nInteger absolute value: " << av(a5);
    cout << "\nDecimal absolute value: " << av(aa5);

    // Task 6
    int as, bs;

    cout << "\n\nFirst number: "; cin >> as;
    cout << "Second number: "; cin >> bs;

    cout << "\nSum: " << a(as, bs);
    cout << "\nProduct: " << m(as, bs);



    
    return 0;
}

    // Task 1
void a11(int a1, int aa1){
    if(a1 <= 0 || aa1 <= 0){      
        cout << "\nInvalid size";
        return;
    }
    cout << endl;
    for(int i = 0; i < aa1; i++){
        for(int j = 0; j < a1; j++){
            cout << "*";
        }
        cout << endl;
    }
    return;
}

    // Task 2
int lnum(int a2, int aa2){
    if(a2 > aa2)
        return a2;
    else
        return aa2;
}

    // Task 3
double celsius(double c){
    return (c * 9.0 / 5.0 + 32);
}

    // Task 4
int sum(int n){
    if (n <= 0)
        return 0;                  
    return n + sum(n - 1);     
}

    // Task 5
int av(int a){
    if (a < 0)
        return -a;
    return a;
}

double av(double a){
    if (a < 0)
        return -a;
    return a;
}

/* m_ut.h
#ifndef M_UT_H
#define M_UT_H

int a(int a, int b);
int m(int a, int b);

#endif
*/

/* m_ut.cpp
#include "m_ut.h"

int a(int a, int b){
    return a + b;
}

int m(int a, int b){
    return a * b;
}
*/
