#include <iostream>
using namespace std;
int countzero(int n){
    if(n==0)
        return 1;
    if(n<10)
        return 0;
    if(n%10==0)
        return 1 + countzero(n/10);
    else
        return countzero(n/10);
}
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Number of zeros: " << countzero(n) << endl;
    return 0;
}