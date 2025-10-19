//6806021410248 วรัณนภัส อินสุวรรณ์ ITI secA
#include <iostream>
#include <iomanip>
#include <ctime>

using namespace std;

int main() {
    int Data[10];
    srand((unsigned int)time(0));
    for(int i = 0; i < 10; i++) {
        Data[i] = rand() % 20 + 1;
    }
    cout << "Element Value Histogram" << endl << endl;

    int colWidth = 4; 
    for(int row = 20; row >= 1; row--) {
        for(int col = 0; col < 10; col++) {
            if(Data[col] >= row) {
                cout << setw(colWidth) << "**";
            } else {
                cout << setw(colWidth) << "  ";
            }
        }
        cout << endl;
    }
    for(int i = 0; i < 10; i++) {
        cout << setw(colWidth) << Data[i];
    }
    cout << endl;

    return 0;
}
