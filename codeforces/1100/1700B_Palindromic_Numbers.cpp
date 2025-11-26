#include<bits/stdc++.h>
#define ll long long
using namespace std;

string subtractStrings (const string &A, const string &B) {
  int lenA = A.size();
  int lenB = B.size();
  string result = "";
  int carry = 0;
  int i = lenA - 1;
  int j = lenB - 1;
  while (i >= 0) {
    int digitA = A[i] - '0';
    int digitB = (j >= 0) ? B[j] - '0' : 0;
    int sub = digitA - digitB - carry;
    if (sub < 0) {
      sub += 10;
      carry = 1;
    } else {
      carry = 0;
    }
    result += (sub + '0');
    i--;
    j--;
  }
  while (result.size() > 1 && result.back() == '0') {
    result.pop_back();
  }
  reverse (result.begin(), result.end() );
  return result;
}

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  string ans = "", t = "";
  if (s[0] == '9') {
    for (int i = 1 ; i < n ; i++)
      t += "8";
    t = "1" + t + "1";
  } else {
    t = string (n, '9');
  }
  ans = subtractStrings (t, s);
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
