// =====================================
// Assignment 3  Arrays
// Student: Zhengissov Darmen
// Group: IT-2605
// =====================================

#include <iostream>
using namespace std;

int main(){
    // Task 1
    int v1[5];

    cout << "Enter 5 values: ";
    for (int i1 = 0; i1 < 5; i1++){
        cin >> v1[i1];
    }
    
    cout << "\nValues: ";
    for (int i1 = 0; i1 < 5; i1++){
        cout << v1[i1] << " ";
    }
    cout << "\nNumber of elements: " << sizeof(v1) / sizeof(v1[0]);

    // Task 2
    int v2[8];

    cout << "\n\nEnter 8 values: ";
    for (int i2 = 0; i2 < 8; i2++){
        cin >> v2[i2];
    }

    int sum2 = 0, min2 = v2[0], max2 = v2[0];

    for (int i2 = 0; i2 < 8; i2++){
        if (v2[i2] < min2){
            min2 = v2[i2];
        }
        if (v2[i2] > max2){
            max2 = v2[i2];
        }
        sum2 += v2[i2]; 
    }

    double avg2 = sum2 / 8.0;

    cout << "\nSum: " << sum2;
    cout << "\nMinimum: " << min2;
    cout << "\nMaximum: " << max2;
    cout << "\nAverage: " << avg2;

    // Task 3
    int v3[6];

    cout << "\n\nEnter 6 values: ";
    for (int i3 = 0; i3 < 6; i3++){
        cin >> v3[i3];
    }

    cout << "\nOriginal: ";
    for (int i3 = 0; i3 < 6; i3++){
        cout << v3[i3] << " ";
    }
    for (int i3 = 5; i3 > 0; i3--){
        for (int j3 = 0; j3 < i3; j3++){
            if(v3[j3] > v3[j3+1]){
                int temp = v3[j3];
                v3[j3] = v3[j3+1];
                v3[j3+1] = temp;
            }
        }
    }
    cout << "\nSorted: ";
    for (int i3 = 0; i3 < 6; i3++){
        cout << v3[i3] << " ";
    }

    // Task 4
    int v4[3][3];

    cout << "\n\nEnter matrix values: \n";
    for (int i4 = 0; i4 < 3; i4++){
        for (int j4 = 0; j4 < 3; j4++){
            cin >> v4[i4][j4];
        }
    }

    int dsum = 0;
    cout << "\nMatrix: \n";
    for (int i4 = 0; i4 < 3; i4++){
        for (int j4 = 0; j4 < 3; j4++){
            cout << v4[i4][j4] << " ";
            if(j4==i4){
                dsum += v4[i4][j4];
            }
        }
        cout << "\n";
    }
    cout << "\nMain diagonal sum: " << dsum;

    // Task 5
    int v5[3][4];
    int maxrow = 1, maxsum = 0;

    cout << "\n\nEnter matrix values: \n";
    for (int i5 = 0; i5 < 3; i5++){
        for (int j5 = 0; j5 < 4; j5++){
            cin >> v5[i5][j5];
        }
    }

    for (int i5 = 0; i5 < 4; i5++){
        maxsum += v5[0][i5];
    }

    for (int i5 = 0; i5 < 3; i5++){
        int sum5 = 0;
        for (int j5 = 0; j5 < 4; j5++){
            sum5 += v5[i5][j5];
        }
        cout << "\nRow " << i5+1 << " sum: " << sum5;
        if (sum5 > maxsum){
            maxsum = sum5;
            maxrow = i5+1;
        }
    }

    cout << "\nLargest row: " << maxrow;

    // Task 6
    char v6[3][20];

    cout << "\n\nEnter names: ";
    for (int i6 = 0; i6 < 3; i6++){
        cin >> v6[i6];
    }

    cout << "Names in reverse order: \n";
    for (int i6 = 2; i6 >= 0; i6--){
        cout << v6[i6] << "\n";
    }


    return 0;
}
