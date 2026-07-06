#include<bits/stdc++.h>
using namespace std;

int main(){
    string s = "codeforces";
    int t;
    cin>>t;
    while(t--){
        string ss;
        cin>>ss;
        int count = 0;
        for(int i = 0 ; i < ss.size(); i++){
            if(ss[i] != s[i]){
                count += 1;
            }
        }cout<<count<<endl;
    }
}