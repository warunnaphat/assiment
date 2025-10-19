#include <iostream>
#define SIZE 5
using namespace std;
int main(){
    int A[5] ;
    int A2[5]= {1,2,3,5,0};
    int B[] ={1,2,3,4,5,66,6,1,6,7,8};
    char C[]={'a','b','c'};
    char D[]="ABC";
    // D="VVV";mew,jwfh
    int arr_size;
    //A={1,2,3,4,5,6};ทำไม่ได้
    cout << sizeof(B) << endl; // return total byte
    cout << sizeof(B)/sizeof(int) << endl;
    arr_size = sizeof(B)/sizeof(int);
    cout << "B" << endl;
    for (int i = 0; i < arr_size; i++){
        cout << B[i] << " ";
    }
    cout << endl;
    for (int i = 0; i < arr_size; i++){
        cout << B[i] << " ";
    }
    cout << endl;
    int index = 0;
    for (int i : B){
        cout << i << " "<< index << endl;
        index++;
    }
     cout << endl;

    return 0;
}