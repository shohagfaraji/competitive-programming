#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
using namespace std;

bool f (int &i, const string &s, int &n) {
  return (i + 1 < n && s[i] == s[i + 1]);
}

bool f2 (int i, const string &s) {
  if (s[i - 1] == s[i]) return false;
  return (s[i - 3] == s[i - 1] && s[i - 2] == s[i]);
}

bool f1 (const string &s, int m, int &idx) {
  bool f = false;
  for (int i = 3 ; i < m ; i++) {
    if (f2 (i, s) ) {
      idx = i;
      return true;
    }
  }
  return false;
}

bool f4 (int i, const string &s) {
  return (s[i - 2] == '1' && s[i - 1] == '0' && s[i] == '1');
}

bool f3 (const string &s, int m, int &idx) {
  bool f = false;
  for (int i = 2 ; i < m ; i++) {
    if (f4 (i, s) ) {
      idx = i;
      return true;
    }
  }
  return false;
}

bool f6 (int i, const string &s) {
  return (s[i - 2] == '0' && s[i - 1] == '1' && s[i] == '0');
}

bool f5 (const string &s, int m, int &idx) {
  bool f = false;
  for (int i = 2 ; i < m ; i++) {
    if (f6 (i, s) ) {
      idx = i;
      return true;
    }
  }
  return false;
}

ll calAns (const string &s, int n) {
  ll ans = 0;
  for (int i = 0 ; i < n ; i++) {
    ans += 2;
    while (i + 1 < n && s[i] == s[i + 1]) {
      i++;
      ans++;
    }
  }
  return ans;
}

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  string t = "";
  vector<pair<char, int>> a;
  for (int i = 0 ; i < n ; i++) {
    t += s[i];
    a.emplace_back (s[i], i);
    while (f (i, s, n) ) i++;
  }
  bool ck = true;
  int m = t.size();
  int idx = -1;
  bool zozo = f1 (t, m, idx);
  if (zozo) {
    int l = a[idx - 2].ss;
    int r = a[idx].ss - 1;
    int mid = (l + r) >> 1;
    while (l < r) {
      swap (s[l], s[r]);
      l++, r--;
    }
    ck = false;
  }
  idx = -1;
  bool ozo = f3 (t, m, idx);
  if (ck && ozo) {
    int l = a[idx - 2].ss;
    int r = a[idx].ss - 1;
    int mid = (l + r) >> 1;
    while (l < r) {
      swap (s[l], s[r]);
      l++, r--;
    }
    ck = false;
  }
  idx = -1;
  bool zoz = f5 (t, m, idx);
  if (ck && zoz) {
    int l = a[idx - 1].ss;
    int r = n - 1;
    int mid = (l + r) >> 1;
    while (l < r) {
      swap (s[l], s[r]);
      l++, r--;
    }
    ck = false;
  }
  if (ck && a.size() == 2 && t[0] == '1' && t[m - 1] == '0') {
    reverse (s.begin(), s.end() );
  }
  ll ans = calAns (s, n);
  ans -= (s[0] == '0');
  cout << ans;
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
