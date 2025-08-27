#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int v1, v2, t, d;
  cin >> v1 >> v2 >> t >> d;
  vector<int> a (t + 1);
  vector<int> a1 (t + 1);
  vector<int> a2 (t + 1);
  a1[1] = v1, a2[t] = v2;
  for (int i = 2 ; i <= t ; i++)
    a1[i] = a1[i - 1] + d;
  for (int i = t - 1 ; i >= 1 ; i--)
    a2[i] = a2[i + 1] + d;
  for (int i = 1 ; i <= t ; i++)
    a[i] = min (a1[i], a2[i]);
  ll sum = 0;
  for (int i = 1 ; i <= t ; i++)
    sum += a[i];
  cout << sum;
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
