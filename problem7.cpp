#include <iostream>
using namespace std;
int findLargestElement(const int* arr, int size) {
    const int* max = arr;
    for(int i=0;i<size;i++) {
        if(arr[i]>*max) {
            max=&arr[i];
        }
    }
    return *max;
}
int main() {
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }
    cout<<"The largest element in the array is "<<findLargestElement(arr, n)<<endl;
}
