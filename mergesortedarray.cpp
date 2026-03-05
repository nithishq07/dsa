#include<iostream>
#include<vector>
using namespace std;
void mergearrays(vector<int> &arr1, int m, vector<int> &arr2, int n, vector<int> &m1){
    int i =0,j=0;
    int k = 0;
    while (i<n &&j<m){
        if (arr1[i]<arr2[j]){
            m1[k] = arr1[i];
            i++;
            k++;
        }
        else{
            m1[k] = arr2[j];
            j++;
            k++;
        }
    }
    while(i<n){
        m1[k] = arr1[i];
        i++;
        k++;
    }
    while(j<m){
        m1[k] = arr2[j];
        k++;
        j++;
    }
}
void printarray(vector<int> &arr){
    for (int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}
int main(){
    vector<int> arr1 = {1, 3, 5, 7};
    vector<int> arr2 = {2, 4, 6, 8};
    vector<int> m1(arr1.size() + arr2.size());
    int m = arr1.size();
    int n = arr2.size();
    mergearrays(arr1, m, arr2, n, m1);
    cout << "Merged array: ";
    printarray(m1);
    return 0;
}

 