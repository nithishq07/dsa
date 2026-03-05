#include<iostream>
using namespace std;
int firstocc(int arr[],int n, int key){
    int s = 0,e = n-1;
    int mid = s +(e-s)/2;
    int ans = -1;
    while(s<=e){
        if(arr[mid] == key){
            ans = mid;
            e = mid - 1;
        }
        else if(key>arr[mid]){
            s = mid +1;
        }
        else if(key<arr[mid]){
            e = mid -1;
        }
        mid = s +(e-s)/2;
    }
    return ans;
}
int lastocc(int arr[],int n, int key){
    int s = 0,e = n-1;
    int mid = s +(e-s)/2;
    int ans = -1;
    while(s<=e){
        if(arr[mid] == key){
            ans = mid;
            s = mid + 1;
        }
        else if(key>arr[mid]){
            s = mid +1;
        }
        else if(key<arr[mid]){
            e = mid -1;
        }
        mid = s +(e-s)/2;
    }
    return ans;
}
int main(){
    int arr[6] = {2,4,6,6,6,12};
    int key;
    cout<<"Enter the key "<<endl;
    cin>>key;
    cout<<"Key found first at index: "<<firstocc(arr,6,key)<<endl;
    cout<<"Key found last at index: "<<lastocc(arr,6,key)<<endl;
    return 0;
}     