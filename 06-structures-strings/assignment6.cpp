// =====================================
// Assignment 6  Structures and Strings
// Student: Zhengissov Darmen
// Group: IT-2605
// =====================================

#include <iostream>
using namespace std;

// Task 1
struct stud{
    int id;
    string fname;
    float grade;
}; 

void s1(){
    stud st;
    cout << "\nID: "; cin >> st.id; 
    cin.ignore(100, '\n'); 
    cout << "Name: "; getline(cin, st.fname);   
    cout << "Grade: "; cin >> st.grade;

    cout << "\nID: " << st.id;
    cout << "\nName: " << st.fname;
    cout << "\nGrade: " << st.grade;
    cout << "\nStatus: " << (st.grade >= 50 ? "Passed" : "Failed");
}   

// Task 2
const int maxs = 20;

double avggr(const stud stt[], int size){
    double sum = 0;
    for(int i = 0; i < size; i++){
        sum += stt[i].grade;
    }
    return sum / size;
}

void s2(){
    stud stt[maxs];
    int n;
    cout << "\n\nN: "; cin >> n;

    for(int i = 0; i < n; i++){
        cin >> stt[i].id >> stt[i].fname >> stt[i].grade;
    }

    int top = 0;
    for (int i = 1; i < n; i++) {
        if(stt[i].grade > stt[top].grade){
            top = i;
        }
    }

    cout << "\nAverage: " << avggr(stt, n);
    cout << "\nTop student: " << stt[top].fname;
}

// Task 3
struct address{
    string city, street;
};

struct empl{
    string name;
    double salary;
    address addres;             
};

void incs(empl* empll, double amount){
    (*empll).salary += amount; 
}

void s3(){
    empl emp;
    double increase;

    cin.ignore(100, '\n');
    cout << "\n\nName: "; getline(cin, emp.name);
    cout << "Salary: "; cin >> emp.salary;
    cin.ignore(100, '\n'); 
    cout << "City: "; getline(cin, emp.addres.city);
    cout << "Street: "; getline(cin, emp.addres.street);
    cout << "Increase: "; cin >> increase;

    incs(&emp, increase);

    cout << "\nName: " << emp.name;
    cout << "\nCity: " << emp.addres.city;
    cout << "\nStreet: " << emp.addres.street;
    cout << "\nSalary: " << emp.salary;
}

// Task 4
void at(const char text[]){
    int length = 0, vowels = 0, digits = 0, spaces = 0;

    for(int i = 0; text[i] != '\0'; i++){
        char c = text[i];
        length++;
        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U'){
            vowels++;
        }
        else if(c >= '0' && c <= '9'){
            digits++;
        } 
        else if(c == ' '){
            spaces++;
        }
    }

    cout << "\nLength: " << length;
    cout << "\nVowels: " << vowels;
    cout << "\nDigits: " << digits;
    cout << "\nSpaces: " << spaces;
}

void s4(){
    cout << "\n\n";
    char text[101];
    cin.ignore(100, '\n');                
    cin.getline(text, 101);
    at(text);
}

// Task 5
string rep1(string text, const string& sw, const string& rp){
    size_t pos = text.find(sw);
    if (pos != string::npos) {
        text.replace(pos, sw.length(), rp);
    }
    return text;                
}

void s5(){
    string sent;
    string sw;
    string rp;

    cout << "\n\n"; 
    getline(cin, sent);
    getline(cin, sw);
    getline(cin, rp);

    if(sent.find(sw) == string::npos){
        cout << "\nNot found";
    }

    string result = rep1(sent, sw, rp);
    cout << "\n\nResult: " << result;
    cout << "\nLength: " << result.length();
}

// Task 6
struct book{
    string title;
    string author;
    int year;
};

const int mb = 10;

void pm(const book books[], int size, const string& query){
    cout << "\nMatches:";

    bool found = false;
    for(int i = 0; i < size; i++){
        if(books[i].title.find(query) != string::npos){
            cout << endl << books[i].title << " by " << books[i].author << " " << books[i].year;
            found = true;
        }
    }

    if(!found){
        cout << "\nNo matches";
    }
}

int cuc(const book books[], int size){
    int count = 0;
    for(int i = 0; i < size; i++){
        for(string::const_iterator it = books[i].title.begin(); it != books[i].title.end(); ++it){
            if(*it >= 'A' && *it <= 'Z'){
                count++;
            }
        }
    }
    return count;
}

void s6() {
    book books[mb];
    int n;

    cout << "\n\nN: "; cin >> n;

    cin.ignore(100, '\n');   
    for(int i = 0; i < n; i++){
        cout << "\nTitle: "; getline(cin, books[i].title);
        cout << "Author: "; getline(cin, books[i].author);
        cout << "Year: "; cin >> books[i].year;
        cin.ignore(100, '\n'); 
    }

    string query;  
    cout << "\nQuery: "; getline(cin, query);

    cout << endl;
    pm(books, n, query);
    cout << "\nUppercase letters: " << cuc(books, n);
}


int main(){
    s1();
    s2();
    s3();
    s4();
    s5();
    s6();

    return 0;
}
