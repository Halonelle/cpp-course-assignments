// =====================================
// Assignment 5  Pointers
// Student: Zhengissov Darmen
// Group: IT-2605
// =====================================

#include <iostream>
using namespace std;

void sw(int* i1, int* i2);
void stat(const int* data, int s);  
typedef int (*Op)(int, int);
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
int divide(int a, int b);

int main(){
    // Task 1
    int a1;
    
    cout << "Enter value: "; cin >> a1;
    int* p1 = &a1; 
    int a2 = * p1;
    cout << "Enter new value: "; cin >> * p1;

    cout << "\nOriginal value: " << a2;
    cout << "\nUpdated value: " << a1;

    // Task 2   
    int i12, i22;

    cout << "\n\nFirst number: "; cin >> i12;
    cout << "Second number: "; cin >> i22;
    
    int* i1 = &i12; 
    int* i2 = &i22;

    sw(i1,i2);
    cout << "\nAfter swap: " <<* i1 << " " <<* i2;

    // Task 3
    int me[5];
    
    cout << "\n\nEnter array values: ";
    cout << endl;
    for (int i = 0; i < 5; i++)
        cin >> me[i];
    
    cout << endl;
    for (int i = 0; i < 5; i++)
        cout << me[i] << " ";
    

    stat(me,5);

    // Task 4
    int ss;
    cout << "\n\nSize: "; cin >> ss;

    if(ss <= 0)
        cout << "Invalid size";
    else{
        int* arr = new int[ss];         
        int* end = arr + ss;

        cout << "Values: ";
        cout << endl;
        for(int* s = arr; s < end; ++s)
            cin >> * s;
    
        int sum = 0, count = 0;

        cout << "\nPositive values: ";
        for(int* s = arr; s < end; ++s){
            if(* s > 0) {
                cout << * s << " ";
                sum += * s;
                count++;
            }
        }

        if(count == 0){
            cout << "\nnone";
            cout << "\nNo positive values, average cannot be calculated";
        } 
        else{
            double avg = (double)sum / count;
            cout << "\nAverage: " << avg;
        }

        delete[] arr;                  
        arr = nullptr;
    }
    // Task 5
    int a5;   
    int a55;  

    cout << "\n\nRows: "; cin >> a5;
    cout << "Columns: "; cin >> a55;

    if(a5 <= 0 || a55 <= 0)
        cout << "\nRows and columns must be positive.";
    
    else{
        int** i5 = new int* [a5];
        cout << endl;
        for(int i = 0; i < a5; i++){
            i5[i] = new int[a55];
        }

        cout << "\nMatrix:" << endl;
        for(int i = 0; i < a5; i++){
            for(int j = 0; j < a55; j++){
                cin >> *(*(i5 + i) + j);
            }
        }
        cout << endl;
        for(int i = 0; i < a5; i++){
            int sum = 0;
            for(int j = 0; j < a55; j++){
                sum += *(*(i5 + i) + j);
            }
            cout << "Row " << i << " sum: " << sum << endl;
        }

        for (int i = 0; i < a5; i++) {
            delete[] i5[i];
        }
        delete[] i5;
    }

    // Task 6
    Op sa[4] = { add, subtract, multiply, divide };
    string sna[4] = { "add", "subtract", "multiply", "divide" };
    int a6, aa6, as6;

    cout << "\n\nOperations: ";
    for(int i = 0; i < 4; i++)
        cout << "\n" << i + 1 << " - " << sna[i];
    cout << "\n\nFirst number: "; cin >> a6;
    cout << "Second number: "; cin >> aa6;
    cout << "Operation: "; cin >> as6;

    if(as6 < 1 || as6 > 4){
        cout << "\nInvalid operation number.";
    }
    else if(as6 == 4 && aa6 == 0){
            cout << "\nDivision by zero is not allowed.";
        }
        else{
            cout << "\nResult: " << sa[as6 - 1](a6, aa6);  
        }


    return 0;
}       

    // Task 2
void sw(int* i1, int* i2){
    int t = * i1;
    * i1 = * i2;
    * i2 = t;
    return;
}

    // Task 3
void stat(const int* data, int s){
    const int* end = data + s; 
    int sum = 0;
    int min = * data;
    int max = * data;
    for(const int* a = data; a < end; ++a){
        sum += * a;
        if (* a < min) 
            min = * a;
        if (* a > max) 
            max = * a;
    }
    cout << "\n\nSum: " << sum;
    cout << "\nMinimum: " << min;
    cout << "\nMaximum: " << max;
}       

    // Task 6
int add(int a, int b){
    return a + b;
}

int subtract(int a, int b){
    return a - b;
}

int multiply(int a, int b){
    return a * b;
}

int divide(int a, int b){
    return a / b;
}
