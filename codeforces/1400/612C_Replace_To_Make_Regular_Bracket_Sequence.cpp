#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s;
  cin >> s;
  ll ans = 0;
  stack<char> q;
  for (char c : s) {
    if (c == '(' || c == '{' || c == '<' || c == '[') {
      q.push (c);
    } else {
      if (q.empty() ) {
        cout << "Impossible";
        return;
      }
      char top = q.top();
      q.pop();
      if (! ( (top == '(' && c == ')') ||
              (top == '{' && c == '}') ||
              (top == '[' && c == ']') ||
              (top == '<' && c == '>') ) ) {
        ans++;
      }
    }
  }
  if (!q.empty() ) {
    cout << "Impossible";
    return;
  }
  cout << ans;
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
