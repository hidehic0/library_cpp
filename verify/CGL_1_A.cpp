#define PROBLEM                                                                \
  "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=CGL_1_A"
#define ERROR "0.00000001"

#include <bits/stdc++.h>
using namespace std;

#include "geometry/projection.hpp"

int main() {
  geometry::Point p1, p2;
  cin >> p1 >> p2;

  geometry::Line l(p1, p2);

  int Q;
  cin >> Q;

  cout << fixed << setprecision(15);

  while (Q--) {
    geometry::Point x;
    cin >> x;

    cout << geometry::projection(l, x) << "\n";
  }
}
