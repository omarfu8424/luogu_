#include <iostream>
#include <utility>
#include <vector>

// 题意：7 个周末，每个周末有 1 场 ICPC + 1 场 CCPC（共 14 场比赛），3 个人。
//   1. 每人恰好打 2 场 ICPC、2 场 CCPC
//   2. 同一周末的 ICPC 和 CCPC 不能由同一人同时参加
//   3. 任意一场比赛不能同时出现 3 个人
// 求方案数（三个人互不相同，谁打哪几场算不同的方案）。
//
// 思路：先枚举「一个人」的所有合法选择，再用位掩码检查冲突。
//   一个人的选法：先选 2 个周末打 ICPC（C(7,2)=21），
//   再从剩下的 5 个周末选 2 个打 CCPC（C(5,2)=10），共 210 种；
//   约束 2 天然满足（ICPC 与 CCPC 落在不同周末）。
//   约束 3：某场比赛三人同时出现 <=> 三人的 ICPC 掩码按位与非 0
//          （或三人的 CCPC 掩码按位与非 0），该组合非法。
//   总规模 210^3 = 9261000，直接枚举足够快。

int main() {
  std::vector<std::pair<int, int>> cfg; // {ICPC 位掩码, CCPC 位掩码}
  for (int i = 0; i < 7; ++i) {
    for (int j = i + 1; j < 7; ++j) {
      // 第 i、j 个周末打 ICPC
      int m1 = (1 << i) | (1 << j);
      for (int a = 0; a < 7; ++a) {
        if (m1 >> a & 1) // 该周末已经打过 ICPC
          continue;
        for (int b = a + 1; b < 7; ++b) {
          if (m1 >> b & 1) // 该周末已经打过 ICPC
            continue;
          cfg.push_back({m1, (1 << a) | (1 << b)}); // 第 a、b 个周末打 CCPC
        }
      }
    }
  }

  long long cnt = 0;
  for (const auto &x : cfg) {
    for (const auto &y : cfg) {
      for (const auto &z : cfg) {
        if (!(x.first & y.first & z.first) &&    // 没有一场 ICPC 挤进 3 人
            !(x.second & y.second & z.second)) { // 没有一场 CCPC 挤进 3 人
          ++cnt;
        }
      }
    }
  }
  std::cout << cnt << '\n'; // 6601770
  return 0;
}