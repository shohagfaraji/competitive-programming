#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

int n;
bool ck1(int i, int md, vector<int> &a) {
    return (i+1 < n && a[i+1]-a[0] <= (md<<1));
}
bool ck2(int j, int md, vector<int> &a) {
    return (j-1 >= 0 && a[n-1]-a[j-1] <= (md<<1));
}

void Solve() {
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    sort(full(a));
    int l = -1, r = 1e9+7, md;
    while(r - l > 1) {
        md = l + ((r - l) >> 1);
        int i = 0, j = n - 1;
        while(ck1(i, md, a)) i++;
        while(ck2(j, md, a)) j--;
        i++, j--;
        if(i > j || a[j]-a[i] <= (md<<1)) r = md;
        else l = md;
    }
    cout << r;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
