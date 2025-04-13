#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
using namespace std;

vector<pair<char, int>> fn (const string& s) {
  vector<pair<char, int>> a;
  if (s.size() == 0) return a;
  int k = 1;
  char c = s[0];
  for (int i = 1 ; i < s.size() ; i++) {
    if (s[i] == c) {
      k++;
    } else {
      a.emplace_back (c, k);
      c = s[i];
      k = 1;
    }
  }
  a.emplace_back (c, k);
  return a;
}

void Solve() {
  string p, s;
  cin >> p >> s;
  int n = p.size();
  int m = s.size();
  bool f = true;
  vector<pair<char, int>> pc = fn (p);
  vector<pair<char, int>> sc = fn (s);
  int sz = pc.size();
  if(sz != sc.size()){
    cout << "NO";
    return;
  }
  for (int i = 0 ; i < sz ; i++) {
    if (pc[i].ff != sc[i].ff) {
      f = false;
      break;
    }
    if (pc[i].ss <= sc[i].ss && sc[i].ss <= (pc[i].ss << 1) ) continue;
    f = false;
    break;
  }
  cout << (f ? "YES" : "NO");
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
