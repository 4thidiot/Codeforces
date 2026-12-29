#include<bits/stdc++.h>
#define int long long
using namespace std;
void solve(){
    int n,m,l1,r1,l2,r2;
    cin>>n>>m>>l1>>r1>>l2>>r2;
    if(n<l1+1)cout<<"Cat\n";
    else if(m+l1<l2+1)cout<<"Fish\n";
    else if(l1<l2)cout<<"Fish\n";
    else if(l1>l2)cout<<"Cat\n";
    else if(n<=m+l1)cout<<"Cat\n";
    else cout<<"Fish\n";
}
signed main(){
    int t;
    cin>>t;
    while(t--)solve();
    return 0;
}