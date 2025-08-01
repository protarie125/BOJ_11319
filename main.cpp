#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

ll S;
string line;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> S;
  cin.ignore();

  while (0 < (S--)) {
    getline(cin, line);
    ll conso = 0;
    ll vowel = 0;
    for (const auto& c : line) {
      if ('a' <= c && c <= 'z') {
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
          ++vowel;
        } else {
          ++conso;
        }
      } else if ('A' <= c && c <= 'Z') {
        if (c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
          ++vowel;
        } else {
          ++conso;
        }
      }
    }

    cout << conso << ' ' << vowel << '\n';
  }

  return 0;
}
