#include <iostream>
using namespace std;
int main() {
    int *ptrA;
    int arr[10]={7,1,3,8,2,6,9,5,4,6};
    for(int i=0;i<10;i++) {
        ptrA=&arr[i];
        cout<<ptrA<<" ";
        cout<<*ptrA<<endl;
    }
}