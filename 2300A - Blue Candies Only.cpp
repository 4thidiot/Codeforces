#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll n;
string s;
void solve() {
  cin >> n >> s;
  if(n == 1 && s == "R") {cout << -1 << '\n'; return; }
  ll cnt = 0, tot = 0;
  for(auto x : s) if(x == 'B') ++cnt;
  s += 'B';
  for(auto x : s) {
    if(x == 'B') cnt += tot / 2, tot = 0;
    else ++tot;
  }
  cout << cnt << '\n';
}
int main() {
  int t; cin >> t; while(t--) solve();
  return 0;
}