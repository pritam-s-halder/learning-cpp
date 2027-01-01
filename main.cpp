#include<iostream>
#include<vector>
using namespace std;

void bubbleSort(int arr[], int n) {
    for (int i=0; i<n-1; i++) {
        for (int j=0; j<n-i-1; j++) {
            if (arr[j] > arr[j+1]) {
                swap(arr[j], arr[j+1]);
            }
        }
    }
}

void selectionSort(int arr[], int n) {
    for (int i=0; i<n-1; i++) {
        int smallestIdx=0;
        for (int j=0; j<n; j++) {
            if (arr[j] > arr[smallestIdx]) {
                smallestIdx = j;
            }
            swap(arr[j], arr[smallestIdx]);
        }
    }
}

void printArray(int arr[], int n) {
    for (int i=0; i<n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}


int main() {
    int arr[] = {4, 1, 5, 2, 3};
    int n = 5;
    selectionSort(arr, n);
    printArray(arr, n);
    return 0;
}