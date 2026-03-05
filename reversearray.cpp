#include <iostream>
#include <vector>
using namespace std;
void reversearray(vector <int> &arr,int m){
    int s = m+1, e = arr.size()-1;
    while (s<=e){
        swap(arr[s],arr[e]);
        s++;
        e--;
    }
}
void printarray(vector <int> &arr){
    for (int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}
int main() {
    vector <int> arr = {1, 2, 3, 4, 5, 6, 7};
    int m;
    cout << "Enter the index from which to reverse the array: ";
    cin >> m;
    reversearray(arr, m);
    cout << "Reversed array: ";
    printarray(arr);
    return 0;
}