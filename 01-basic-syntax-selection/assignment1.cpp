// ========================================
// Assignment 1
// Basic Syntax & Selection Statements
// Student: Zhengissov Darmen
// Group: IT-2605
// ========================================

#include <iostream>
using namespace std;

int main(){
    // Task 1
    string first_name;
    int age;
    int height;
    int student_id;
    
    cout << "Enter your first name: "; cin >> first_name;
    cout << "Enter your age: "; cin >> age;
    cout << "Enter your height: "; cin >> height;
    cout << "Enter your student ID: "; cin >> student_id;

    cout << "\n\n----- Student Information -----\n";
    cout << "Name: " << first_name << "\n";
    cout << "Age: " << age << "\n";
    cout << "Height: " << height << "\n";
    cout << "Student ID: " << student_id << "\n";
    cout << "-------------------------------";

    // Task 2
    int firstNumber;
    int secondNumber;

    cout << "\n\n\nEnter first number: "; cin >> firstNumber;
    cout << "Enter second number: "; cin >> secondNumber;

    int addition = firstNumber + secondNumber;
    int subtraction = firstNumber - secondNumber;
    int multiplication = firstNumber * secondNumber;

    cout << "\n\n";
    cout << "Addition: " << addition << "\n";
    cout << "Subtraction: " << subtraction << "\n";
    cout << "Multiplication: " << multiplication << "\n";
    if (secondNumber != 0){
        double division = double(firstNumber) / double(secondNumber);
        int remainder = firstNumber % secondNumber;
        cout << "Division: " << division << "\n";
        cout << "Remainder: " << remainder << "\n";
    }
    else{
        cout << "Division: Error - cannot divide by zero.\n";
        cout << "Remainder: Error - cannot divide by zero.\n";
    }

    // Task 3
    int input;
    cout << "\n\n\nInput: "; cin >> input;
    if (input > 0){
        cout << "The number is positive.";
    }
    else if(input < 0){
        cout << "The number is negative.";
    }
    else{
        cout << "The number is zero.";
    }

    // Task 4
    int score;
    cout << "\n\n\nEnter your score: "; cin >> score;
    if(score >= 95 && score <= 100){
        cout << "Grade: A";
    }
    else if(score >= 90 && score <= 94){
        cout << "Grade: A-";
    }
    else if(score >= 85 && score <= 89){
        cout << "Grade: B+";
    }
    else if(score >= 80 && score <= 84){
        cout << "Grade: B";
    }
    else if(score >= 75 && score <= 79){
        cout << "Grade: B-";
    }
    else if(score >= 70 && score <= 74){
        cout << "Grade: C+";
    }
    else if(score >= 65 && score <= 69){
        cout << "Grade: C";
    }
    else if(score >= 60 && score <= 64){
        cout << "Grade: C-";
    }
    else if(score >= 55 && score <= 59){
        cout << "Grade: D+";
    }
    else if(score >= 50 && score <= 54){
        cout << "Grade: D";
    }
    else if(score >= 0 && score <= 49){
        cout << "Grade: F";
    }
    else{
        cout << "Invalid score";
    }

    // Task 5
    int sage;
    int pscore;
    cout << "\n\n\nAge: "; cin >> sage;
    cout << "Programming score: "; cin >> pscore;
    if(sage >= 18 && pscore >= 70){
        cout << "You are eligible to participate.";
    }
    else{
        cout << "You are not eligible to participate.";
    }

    // Task 6
    string username;
    int password;
    string usname = "admin";
    int uspass = 12345;
    cout << "\n\n\nUsername: "; cin >> username;
    cout << "Password: "; cin >> password;
    if(username == usname){
        if(password == uspass){
            cout << "Login successful!";
        } 
        else{
            cout << "Incorrect password.";
        }
    } 
    else{
        cout << "Incorrect username.";
    }

    // Task 7
    int number;
    cout << "\n\n\nEnter a number: "; cin >> number;
    string result = (number%2 == 0) ? "Even" : "Odd";
    cout << result;

    // Task 8
    cout << "\n\n\n==== Calculator ====\n";
    cout << "1. Addition\n";
    cout << "2. Subtraction\n";
    cout << "3. Multiplication\n";
    cout << "4. Division\n";

    int Operationnum;
    double result1;
    int numb_1;
    int numb_2;

    cout << "Choose an operation: "; cin >> Operationnum;
    cout << "Enter first number: "; cin >> numb_1;
    cout << "Enter second number: "; cin >> numb_2;
    
    switch(Operationnum){
        case 1: 
        result1 = numb_1 + numb_2;
        cout << "Result: " << result1; break;
        case 2: 
        result1 = numb_1 - numb_2;
        cout << "Result: " << result1; break;
        case 3: 
        result1 = numb_1 * numb_2;
        cout << "Result: " << result1; break;
        case 4: 
        if(numb_2 != 0){
            result1 = double(numb_1) / double(numb_2);
            cout << "Result: " << result1; break;
        }
        else{
            cout << "Error: cannot divide by zero."; break;
        }
        default:
        cout << "Error: choose an operation from 1 to 4.";
    }

    // Task 9
    int Age, DayWeek, Tickets;
    int adult = 3000, child = 2000, senior = 1500;
    double discount = 0.2;

    cout << "\n\n\nEnter your age: "; cin >> Age;
    cout << "Enter day number (1-7): "; cin >> DayWeek;
    cout << "Enter number of tickets: "; cin >> Tickets;

    int TicketPrice;

    if(Age <= 0 || Tickets <= 0){
        cout << "\nError: age and number of tickets must be positive.";
    }
    else{
        if(Age >= 65){
            TicketPrice = senior;
        }
        else if(Age >= 18 && Age < 65){
            TicketPrice = adult;
        }
        else{
            TicketPrice = child;
        }
        switch(DayWeek){
            case 1: 
            cout << "\nTicket price: " << TicketPrice << " KZT";
            cout << "\nDiscount: 20%";
            cout << "\nFinal price: " << TicketPrice * Tickets * (1 - discount) << " KZT"; break;
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            cout << "\nTicket price: " << TicketPrice << " KZT";
            cout << "\nFinal price: " << TicketPrice * Tickets << " KZT" ; break;
            default: 
            cout << "\nError: enter a day number from 1 to 7.";
        }
    }

    return 0;
}
