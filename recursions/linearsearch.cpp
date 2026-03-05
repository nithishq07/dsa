#include<iostream>
using namespace std;
int linearsearch(int arr[],int n,int key){
    if (n == 0)
        return -1;
    if (arr[0] == key)
        return 1;
    if (linearsearch(arr+1,n-1,key) == 1)
        return 1;
    return -1;
}
int main(){
    int arr[] = {1,2,3,5,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    int key = 4;
    if (linearsearch(arr,n,key) == 1)
        cout<<"Element found"<< endl;
    else
        cout<<"Element not found"<< endl;
    return 0;
}