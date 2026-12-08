//int to bin string
#include <bits/stdc++.h>
using namespace std;
string yerp(int n,string s=""){
    if(n==1)return "1"+s;
    else{
        if(n%2==0)
        return yerp(n/2,"0"+s);
        else return yerp(n/2,"1"+s);
    }
}
int main() {
    int n;
    cin>>n;
    string s=yerp(n);
    cout<<s;
    return 0;
}