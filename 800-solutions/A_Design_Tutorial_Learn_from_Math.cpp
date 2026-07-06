#include<bits/stdc++.h>
using namespace std;

int main(){
    long long num;
    long long a (0), b(0);
    cin>>num;

    //  x = a + b  , x - a = b  
    if(num %2 == 0){
        cout<<4<<" "<<num-4;
    }else{
        cout<<9<<" "<<num -9;
    }


}