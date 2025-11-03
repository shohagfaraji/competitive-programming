#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s;
  cin >> s;
  if (s == "0") cout << "New moon";
  else if (s == "100") cout << "Full moon";
  else if (s[s.size() - 1] == 'R') {
    int x = stoi (s);
    if (x < 50) cout << "Waxing crescent";
    else if (x == 50) cout << "First quarter";
    else if (x > 50) cout << "Waxing gibbous";
  } else {
    int x = stoi (s);
    if (x > 50) cout << "Waning gibbous";
    else if (x == 50) cout << "Third quarter";
    else cout << "Waning crescent";
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
  }
  return 0;
}
