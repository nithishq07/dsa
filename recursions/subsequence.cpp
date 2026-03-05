#include<iostream>
using namespace std;
void subsequence(string s,string ans,int i){
    if(i==s.length()){
        cout<<ans<<endl;
        return;
    }
    subsequence(s,ans,i+1);
    ans.push_back(s[i]);
    subsequence(s,ans,i+1);
    ans.pop_back();
}
int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;
    cout << "Subsequences of the string are:" << endl;
    subsequence(s, "", 0);
    return 0;
}