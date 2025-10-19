#include <iostream>
using namespace std;
int main(){
        long long A[ ] = {1,2,3,4,5,6,7,8,9,10};
        const int Array_Size = sizeof(A)/sizeof(long long int);
        cout << Array_Size <<endl;
        int Sum = 0;
        for(int i = 0 ; i < Array_Size ; i++) {
            Sum = Sum + A[i];
            cout << "Current sum element :"<< Sum <<endl;
        }
        cout << "Total of array elements : " << Sum << endl;
        return(0);
}