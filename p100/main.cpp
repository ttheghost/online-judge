#include <cstdint>
#include <ios>
#include <iostream>
#include <unordered_map>
#include <utility>

uint32_t algo(uint32_t n) {
  static std::unordered_map<uint32_t, uint32_t> mem{};
  auto it = mem.find(n);
  if (it != mem.end()) {
    return it->second;
  }
  uint32_t i = 0;
  uint32_t n_ = n;
  while (true) {
    i++;
    if (n_ == 1)
      break;
    n_ = (n_ % 2 == 1) ? (3 * n_ + 1) : (n_ / 2);
  }
  mem[n] = i;
  return i;
}

uint32_t get_max_cycle_length(uint32_t i, uint32_t j) {
  uint32_t max = 0;
  uint32_t current;
  while (i <= j) {
    current = algo(i);
    if (current > max)
      max = current;
    i++;
  }
  return max;
}

int main() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);
  uint32_t current;
  uint32_t i_, j_;
  uint32_t i, j;
  while (std::cin >> i_ >> j_) {
    i = i_;
    j = j_;
    if (i > j) {
      std::swap(i, j);
    }
    current = get_max_cycle_length(i, j);
    std::cout << i_ << ' ' << j_ << ' ' << current << '\n';
  }
  std::cout.flush();
  return 0;
}