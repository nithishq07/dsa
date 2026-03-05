#include<iostream>
using namespace std;
int BS(int arr[],int n, int key){
    int s = 0,e = n-1;
    int mid = s +(e-s)/2;
    while(s<=e){
        if(arr[mid] == key){
            return mid;
        }
        else if(key>arr[mid]){
            s = mid +1;
        }
        else{
            e = mid -1;
        }
        mid = s +(e-s)/2;
    }
    return -1;
}
int main(){
    int arr[6] = {2,4,6,8,10,12};
    int key;
    cout<<"Enter the key to be searched: ";
    cin>>key;
    int index = BS(arr,6,key);
    if(index != -1){
        cout<<"Key found at index: "<<index<<endl;
    }
    else{
        cout<<"Key not found"<<endl;
    }
    return 0;
}     