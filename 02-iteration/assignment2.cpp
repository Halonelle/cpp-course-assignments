// =====================================
// Assignment 2 Iteration Statements
// Student: Zhengissov Darmen
// Group: IT-2605
// =====================================

#include <iostream>
using namespace std;

int main(){
    // Task 1
    int nnum;
    int i1 = 1;

    cout << "Enter N: "; cin >> nnum;
    
    if(nnum <= 0){
        cout << "Error: Enter a positive number.";
    }
    else{
        while( i1 <= nnum){
            cout << i1 << "\n";
            i1++;
        }
    }

    // Task 2
    int nnum2, sum1 = 0;
    int i2 = 1;
    
    cout << "\nEnter N: "; cin >> nnum2;

    if(nnum2 <= 0){
        cout << "Error: Enter a positive number.";
    }
    else{
        while(i2 <= nnum2){
            sum1 += i2;
            i2++;
        }
        cout << "Sum: " << sum1 << "\n\n";
    }

    // Task 3
    int numb3;

    do{
        cout << "Enter option: "; cin >> numb3;
    } while (numb3 < 1|| numb3 > 10);

    cout << "Accepted option: " << numb3;

    // Task 4
    int nnumb4, i4 = 1;

    cout << "\n\nEnter number: "; cin >> nnumb4;

    if (nnumb4 >= 1 && nnumb4 <= 10) {
    for (int i4 = 1; i4 <= 10; i4++) {
        cout << nnumb4 << " * " << i4 << " = " << nnumb4 * i4 << "\n";
        }
    }
    else {
        cout << "Error: Enter a number from 1 to 10.";
    }

    // Task 5
    int nnumb5;
    bool found = false;

    cout << "\nEnter limit: "; cin >> nnumb5;
    for(int i5 = 1; i5 <= nnumb5; i5++){
        if(i5 % 7 == 0 && i5 % 9 == 0){
            cout << "First number: " << i5;
            found = true; break;
        }
    }

    if(!found){
        cout << "No number found";
    }

    // Task 6
    int nnumb6;
    
    cout << "\n\nEnter N: "; cin >> nnumb6;

    if(nnumb6 <= 0){
        cout << "Invalid input";
    }
    else{
        for(int i6 = 1; i6 <= nnumb6; i6++){
            if(i6 % 3 == 0) 
                continue;
            cout << i6 << " ";
        }
    }

    return 0;
}
