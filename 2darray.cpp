#include<iostream>
using namespace std;
int main(){
    int row,col;
    cout<<"Enter the rows of 2D array: ";
    cin>>row;
    cout<<"Enter the columns of 2D array: ";
    cin>>col;
    // creating 2D array
    int**arr = new int*[row];
    for(int i = 0;i<row;i++){
        arr[i] = new int[col];
    }
    // taking input in 2D array
    for(int i =0;i<row;i++){
        for(int j = 0;j<col;j++){
            cin>>arr[i][j];
        }
    }
    // printing 2D array
    for(int i =0;i<row;i++){
        for(int j = 0;j<col;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}