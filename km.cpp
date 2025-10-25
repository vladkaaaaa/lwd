#include <iostream>
using namespace std;

//int main() {
//    int choice;
//
//    cout << "Choose figure (a=1, b=2, v=3, g=4, d=5, e=6, zh=7, z=8, i=9, k=10): ";
//    cin >> choice;
//
//    if (choice == 1) {
//        for (int i = 0; i < 5; i++) {
//            for (int j = 0; j < 5; j++) {
//                if (i >= j) cout << "*";
//                else cout << " ";
//            }
//            cout << endl;
//        }
//    }
//
//    if (choice == 2) {
//        for (int i = 0; i < 5; i++) {
//            for (int j = 0; j < 5; j++) {
//                if (i <= j) cout << "*";
//                else cout << " ";
//            }
//            cout << endl;
//        }
//    }
//
//    if (choice == 3) {
//        for (int i = 0; i < 5; i++) {
//            for (int j = 0; j < 5; j++) {
//                if (i + j >= 4) cout << "*";
//                else cout << " ";
//            }
//            cout << endl;
//        }
//    }
//
//    if (choice == 4) {
//        for (int i = 0; i < 5; i++) {
//            for (int j = 0; j < 5; j++) {
//                if (i + j <= 4) cout << "*";
//                else cout << " ";
//            }
//            cout << endl;
//        }
//    }
//
//    if (choice == 5) {
//        for (int i = 0; i < 5; i++) {
//            for (int j = 0; j < 5; j++) {
//                if (i >= j || i + j >= 4) cout << "*";
//                else cout << " ";
//            }
//            cout << endl;
//        }
//    }
//
//    if (choice == 6) {
//        for (int i = 0; i < 5; i++) {
//            for (int j = 0; j < 5; j++) {
//                if (i >= j && i + j <= 4) cout << "*";
//                else cout << " ";
//            }
//            cout << endl;
//        }
//    }
//
//    if (choice == 7) {
//        for (int i = 0; i < 5; i++) {
//            for (int j = 0; j < 5; j++) {
//                if (i <= j && i + j >= 4) cout << "*";
//                else cout << " ";
//            }
//            cout << endl;
//        }
//    }
//
//    if (choice == 8) {
//        for (int i = 0; i < 5; i++) {
//            for (int j = 0; j < 5; j++) {
//                if (i >= j || i + j <= 4) cout << "*";
//                else cout << " ";
//            }
//            cout << endl;
//        }
//    }
//
//    if (choice == 9) {
//        for (int i = 0; i < 5; i++) {
//            for (int j = 0; j < 5; j++) {
//                if (i + j >= 4 && i <= j) cout << "*";
//                else cout << " ";
//            }
//            cout << endl;
//        }
//    }
//
//    if (choice == 10) {
//        for (int i = 0; i < 5; i++) {
//            for (int j = 0; j < 5; j++) {
//                if (i <= j || i + j <= 4) cout << "*";
//                else cout << " ";
//            }
//            cout << endl;
//        }
//    }
//
//    return 0;
//}


int main() {
    //int number;
    //cout << "Enter a number: ";
    //cin >> number;

    //int digitCount = 0;
    //int temp = number;
    //if (temp == 0) {
    //    digitCount = 1;
    //}
    //else {
    //    while (temp != 0) {
    //        temp /= 10;
    //        digitCount++;
    //    }
    //}
    //int sum = 0;
    //temp = number;
    //while (temp != 0) {
    //    sum += temp % 10;
    //    temp /= 10;
    //}
    //double average = (double)sum / digitCount;
    //int zeroCount = 0;
    //temp = number;
    //while (temp != 0) {
    //    if (temp % 10 == 0) {
    //        zeroCount++;
    //    }
    //    temp /= 10;
    //}

    //cout << "Number of digits: " << digitCount << endl;
    //cout << "Sum of digits: " << sum << endl;
    //cout << "Arithmetic mean: " << average << endl;
    //cout << "Number of zeros: " << zeroCount << endl;

        int size;
        cout << "Enter the cell size: ";
        cin >> size;
    
        for (int row = 0; row < 8; row++) {
            for (int lineInCell = 0; lineInCell < size; lineInCell++) {
                for (int col = 0; col < 8; col++) {
                    if ((row + col) % 2 == 0) {
                        for (int i = 0; i < size; i++) {
                            cout << "___";
                        }
                    }
                    else {
                        for (int i = 0; i < size; i++) {
                            cout << "***";
                        }
                    }
                }
                cout << endl;
            }
        }
    }