#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n + 2);
  for (int i = 1 ; i <= n ; i++)
    cin >> a[i];
  bool ck = true;
  for (int i = 3 ; i < min (4, n) ; i++)
    ck &= (a[i] <= a[i + 1]);
  for (int i = 5 ; i < min (8, n) ; i++)
    ck &= (a[i] <= a[i + 1]);
  for (int i = 9 ; i < min (16, n) ; i++)
    ck &= (a[i] <= a[i + 1]);
  for (int i = 17 ; i < min (32, n) ; i++)
    ck &= (a[i] <= a[i + 1]);
  cout << (ck ? "YES" : "NO");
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
