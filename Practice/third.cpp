#include <iostream>
#include <cstdlib>
using namespace std;

void RIN();
void LIN();
void RDEL();
void LDEL();
// void display();

int arry[5], f = -1, r = -1;

int main() {
    int x;
    do {
        cout << "1 - RIGHT INSERT, 2 - LEFT INSERT,  3 - RIGHT DELETE, 4 - LEFT DELETE, 5 - EXIT: ";
        cin >> x;
        switch (x) {
            case 1:
                RIN();
                break;
            case 2:
                LIN();
                break;
            case 3:
                RDEL();
                break;
            case 4:
                LDEL();
                break;
            case 5:
                exit(0);
            default:
                cout << "SOMETHING WENT WRONG .... \n";
        }
        cout << "\nF: " << f << ", R: " << r << "\n";

        for(int i=0; i<5; i++)
        {
            cout << '\t' << arry[i];
        }cout <<endl;
    } while (x != 6);

    return 0;
}

void RIN() {
    if (r >= 4) {
        cout << "RIGHT SIDE HAVE NO SPACE LEFT ....\n";
    } else {
        r++;
        int a;
        cout << "ENTER VALUE: ";
        cin >> a;
        arry[r] = a;
        if (r == 0) {
            f++;
        }
    }
}

void LIN() {
    if (f == 0) {
        cout << "LEFT SIDE HAVE NO SPACE LEFT .....\n";
    } else {
        f--;
        int a;
        cout << "ENTER VALUE: ";
        cin >> a;
        arry[f] = a;
    }
}

void RDEL() {
    if (r == -1) {
        cout << "QUEUE IS EMPTY ....\n";
        return;
    }
    arry[r] = 0;
    r--;
    if (f > r) {
        f = -1;
        r = -1;
    }
}

void LDEL() {
    if (f == -1) {
        cout << "QUEUE IS EMPTY ....\n";
        return;
    }
    arry[f] = 0;
    f++;
    if (f > r) {
        f = -1;
        r = -1;
    }
}

// void display() {
//     cout << "\n";
//     for (int i = 0; i < 5; i++) {
//         cout << arry[i] << "  ";
//     }
//     cout << "\n";
// }
