#include<iostream> 
using namespace std;
void selectionsort(vector <int> &arr,int n){
    for(int i = 0;i<n;i++){
        int minIndex = i;
        for(int j = i+1;j<n;j++){
            if(arr[j] < arr[minIndex]){
                minIndex = j;
            }
        }
        swap(arr[i],arr[minIndex]);
    }
}
int main(){
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;
    vector <int> arr(n);
    cout<<"Enter the elements: ";
    for(int i = 0;i<n;i++){
        cin>>arr[i];
    }
    selectionsort(arr,n);
    cout<<"The sorted array is: ";
    for(int i = 0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}