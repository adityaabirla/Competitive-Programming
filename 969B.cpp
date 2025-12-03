#include <iostream>
#include <vector>


using namespace std;

#define fastIO                                                                 \
  ios::sync_with_stdio(false);                                                 \
  cin.tie(NULL);                                                               \
  cout.tie(NULL);                                                              \
  cout.precision(numeric_limits<double>::max_digits10);


void CoderAbhi27() {
  int n, m;
  cin >> n >> m;
  vector<int> a(n);
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  int mx = *max_element(a.begin(), a.end());
  while (m--) {
    char c;
    int l, r;
    cin >> c >> l >> r;
    if (c == '+' && mx <= r && mx >= l) {
      mx++;
    } else if (c == '-' && mx <= r && mx >= l) {
      mx--;
    }
    cout << mx << ' ';
  }
  cout << '\n';
}

int32_t main() {
  fastIO;

  int t = 1;
  cin >> t;
  while (t--) {
    CoderAbhi27();
  }
  return 0;
}
