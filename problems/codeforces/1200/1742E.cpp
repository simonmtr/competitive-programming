#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--) {
    int n, q;
    cin >> n >> q;
    long long ni;
    vector<long long> ps(n + 1);
    vector<long long> pmax(n);
    long long prev = 0;
    long long prev_pmax = 0;
    ps[0] = 0;
    for (int i = 0; i < n; ++i) {
      cin >> ni;
      prev += ni;
      prev_pmax = max(prev_pmax, ni);
      pmax[i] = prev_pmax;
      ps[i + 1] = prev;
    }
    long long k;
    for (int i = 0; i < q; ++i) {
      cin >> k;
      int idx = upper_bound(pmax.begin(), pmax.end(), k) - pmax.begin();
      cout << ps[idx] << ' ';
    }
    cout << '\n';
  }
}
