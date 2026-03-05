#include <iostream>
using namespace std;
void reachhome(int src,int dst){
    if (src == dst){
        cout<<"reached home"<<endl;
        return;
    }
    src++;
    cout<<"walking from "<<src-1<<" to "<<src<<endl;
    reachhome(src,dst);
}
int main(){
    int src= 1;
    int dst = 10;
    reachhome(src,dst);
}
