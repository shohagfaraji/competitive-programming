#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  unordered_set<int> s;
  int i = 2, tn = n;
  while (i * i <= n) {
    if (n % i == 0) {
      s.insert (i);
      n /= i;
    }
    i++;
    if (s.size() == 2) break;
  }
  s.insert (n);
  if (n != 1 && s.size() == 3) {
    cout << "YES\n";
    for (int i : s)
      cout << i << ' ';
  } else {
    cout << "NO";
  }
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
