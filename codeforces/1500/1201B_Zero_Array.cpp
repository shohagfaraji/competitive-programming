#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  ll s = 0;
  vector<int> a (n);
  for (int &i : a) {
    cin >> i;
    s += i;
  }
  sort (a.begin(), a.end() );
  if (s - a[n - 1] < a[n - 1]) {
    cout << "NO";
    return;
  }
  if (s & 1) {
    cout << "NO";
  } else {
    cout << "YES";
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
