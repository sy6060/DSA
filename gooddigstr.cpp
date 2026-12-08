//a digit string is good if even indexed digits are even and odd indexed digits are odd
#include <bits/stdc++.h>
using namespace std;
bool prime(string s){
    int n=stoi(s);
    for(int i=2;i<n;i++){
        if(n%i==0)return false;
    }return true;
}
bool good(string s){int k=s.length();
    for(int i=0;i<k;i++){
        if(i%2==0&&s[i]%2!=0)return false;
        else if(i%2!=0&&prime(string(1,s[i]))==false)return false;
    }return true;
}
int main(){
    string s;
    cin>>s;
    if(good(s))cout<<"Good";
    else cout<<"Not Good";
}