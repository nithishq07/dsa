#include<iostream>
using namespace std;
int BS(int n){
    int s = 0;
    int e = n;
    int ans = -1;
    int mid = s +(e-s)/2;
    while(s<=e){
        int square = mid * mid;
        if(square == n){
            return mid;
        }
        if(n>square){
            ans = mid;
            s = mid +1;
        }
        else{
            e = mid -1;
        }
        mid = s +(e-s)/2;
    }
    return ans;
}
int main(){
    int n;
    cout<<"Enter the number to find the square root of: ";
    cin>>n;
    int index = BS(n);
    cout<<"The square root is: "<<index<<endl;
}     