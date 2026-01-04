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

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  double S, D, T;
  cin >> S >> D >> T;

  const auto& s = S * 5280 / 3600;  // feet / sec

  const auto& last_time = D / s;

  if (last_time <= T) {
    cout << "MADE IT";
  } else {
    cout << "FAILED TEST";
  }

  return 0;
}
