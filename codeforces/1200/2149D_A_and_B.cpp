#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  deque<int> dqa, dqb;
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == 'a') {
      dqa.push_back (i);
    } else {
      dqb.push_back (i);
    }
  }
  ll cstA = 0, sz = dqa.size();
  int mid = sz >> 1;
  for (int i = 0 ; i < sz ; i++)
    cstA += abs (dqa[mid] - dqa[i]) - abs (i - mid);
  sz = dqb.size();
  mid = sz >> 1;
  ll cstB = 0;
  for (int i = 0 ; i < sz ; i++)
    cstB += abs (dqb[mid] - dqb[i]) - abs (i - mid);
  cout << min (cstA, cstB);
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
