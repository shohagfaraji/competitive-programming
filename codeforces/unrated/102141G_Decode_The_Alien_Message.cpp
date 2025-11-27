#include<bits/stdc++.h>
using namespace std;
#define ll long long

void Solve(int tc){
  int n;
  cin >> n;
  vector<int> a(n);
  for(int &i : a) cin >> i;
  string s = "";
  for(int &i : a){
    if(i % 2 == 0) s += '1';
    else s += '0';
  }
  int p = 0;
  while(p < n && s[p] == '0') p++;
  if(p == n) s = "1";
  else s = s.substr(p);
  cout << "Case " << tc << ": " << s;
}

int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  int ts;
  cin >> ts;
  for(int tc = 1 ; tc <= ts ; tc++){
    Solve(tc);
    if(tc < ts) cout << '\n';
  }
}
