#include<iostream>
using namespace std;
int getPivot(int arr[], int n) {
    int s = 0, e = n - 1;
    int mid = s + (e - s) / 2; 
    while (s < e) {
        if (arr[mid] >= arr[0]) {
            s = mid + 1;
        } else {
            e = mid;
        }
        mid = s + (e - s) / 2;
    }
    return s;
}
int BS(int arr[], int s, int e, int k) {
    int mid = s + (e - s) / 2;
    while (s <= e) {
        if (arr[mid] == k) {
            return mid;
        } else if (k > arr[mid]) {
            s = mid + 1;
        } else {
            e = mid - 1;
        }
        mid = s + (e - s) / 2;
    }
    return -1;
}
int searchInRotatedArray(int arr[], int n, int k) {
    int p = getPivot(arr,n);
    if (k>=arr[p]&&k<=arr[n-1]){
        return BS(arr,p,n-1,k);
    }
    else{
        return BS(arr,0,p-1,k);
    }
}
int main() {
    int arr[7] = {7, 9, 1, 2, 3, 4, 5};
    int key;
    cout << "Enter the key to be searched: ";
    cin >> key;
    int result = searchInRotatedArray(arr, 7, key);
    if (result != -1) {
        cout << "Key found at index: " << result << endl;
    } else {
        cout << "Key not found" << endl;
    }
    return 0;
}