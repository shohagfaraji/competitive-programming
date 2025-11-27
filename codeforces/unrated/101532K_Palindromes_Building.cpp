#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll fact[25];

void Precalc(){
  fact[0] = 1;
  for(int i = 1 ; i <= 20 ; i++) fact[i] = fact[i-1] * i;
}

void Solve(){
  int n;
  cin >> n;
  string s;
  cin >> s;
  vector<int> f(26, 0);
  for(char c : s) f[c - 'a']++;
  int odd = 0;
  for(int i = 0 ; i < 26 ; i++){
    if(f[i] % 2) odd++;
  }
  if(odd > 1){
    cout << 0;
    return;
  }
  int half = 0;
  for(int i = 0 ; i < 26 ; i++) half += f[i] / 2;
  ll ans = fact[half];
  for(int i = 0 ; i < 26 ; i++){
    ans /= fact[f[i] / 2];
  }
  cout << ans;
}

int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  Precalc();
  int ts;
  cin >> ts;
  while(ts--){
    Solve();
    if(ts) cout << '\n';
  }
}
