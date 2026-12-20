# LeetCode Medium 解題紀錄

- LeetCode 帳號：[KCCKCCKCC](https://leetcode.com/u/KCCKCCKCC/)
- 語言：C++
- 題數：10 題，難度皆為 Medium，狀態皆為 Accepted

| # | 題目 | 通過率 | 解法 | 時間 | 額外空間 | 通過日期 | 程式碼 |
|---|---|---|---|---|---|---|---|
| 1 | [2161. Partition Array According to Given Pivot](https://leetcode.com/problems/partition-array-according-to-given-pivot/) | 90.7% | 分成小於、等於、大於三組再依序接回 | O(n) | O(n) | 2025-03-03 | [2161](2161_partition-array-according-to-given-pivot.cpp) |
| 2 | [1415. The k-th Lexicographical String of All Happy Strings of Length n](https://leetcode.com/problems/the-k-th-lexicographical-string-of-all-happy-strings-of-length-n/) | 87.0% | 用佇列做 BFS，依字典序產生所有字串 | O(n·2ⁿ) | O(n·2ⁿ) | 2026-03-14 | [1415](1415_the-k-th-lexicographical-string-of-all-happy-strings-of-length-n.cpp) |
| 3 | [1877. Minimize Maximum Pair Sum in Array](https://leetcode.com/problems/minimize-maximum-pair-sum-in-array/) | 83.2% | 排序後最小配最大（貪心） | O(n log n) | O(log n) | 2026-01-24 | [1877](1877_minimize-maximum-pair-sum-in-array.cpp) |
| 4 | [1980. Find Unique Binary String](https://leetcode.com/problems/find-unique-binary-string/) | 81.2% | 把第 i 個字串的第 i 位反轉（對角線法） | O(n) | O(n) | 2026-03-08 | [1980](1980_find-unique-binary-string.cpp) |
| 5 | [1727. Largest Submatrix With Rearrangements](https://leetcode.com/problems/largest-submatrix-with-rearrangements/) | 80.1% | 算每格往上連續 1 的高度，逐列排序後求最大面積 | O(nm log m) | O(nm) | 2026-03-17 | [1727](1727_largest-submatrix-with-rearrangements.cpp) |
| 6 | [3070. Count Submatrices with Top-Left Element and Sum Less Than k](https://leetcode.com/problems/count-submatrices-with-top-left-element-and-sum-less-than-k/) | 74.7% | 二維前綴和 | O(nm) | O(1) | 2026-03-18 | [3070](3070_count-submatrices-with-top-left-element-and-sum-less-than-k.cpp) |
| 7 | [3867. Sum of GCD of Formed Pairs](https://leetcode.com/problems/sum-of-gcd-of-formed-pairs/) | 74.6% | 求前綴最大值的 GCD，排序後頭尾配對 | O(n log n + n log V) | O(n) | 2026-03-14 | [3867](3867_sum-of-gcd-of-formed-pairs.cpp) |
| 8 | [2840. Check if Strings Can be Made Equal With Operations II](https://leetcode.com/problems/check-if-strings-can-be-made-equal-with-operations-ii/) | 74.0% | 奇數位、偶數位分開計算字母數量 | O(n) | O(1) | 2026-03-30 | [2840](2840_check-if-strings-can-be-made-equal-with-operations-ii.cpp) |
| 9 | [1930. Unique Length-3 Palindromic Subsequences](https://leetcode.com/problems/unique-length-3-palindromic-subsequences/) | 73.7% | 找每個字母首尾位置，數中間有幾種字母 | O(26·n) | O(1) | 2025-01-04 | [1930](1930_unique-length-3-palindromic-subsequences.cpp) |
| 10 | [3561. Resulting String After Adjacent Removals](https://leetcode.com/problems/resulting-string-after-adjacent-removals/) | 71.4% | 堆疊 | O(n) | O(n) | 2026-12-05 | [3561](3561_resulting-string-after-adjacent-removals.cpp) |

- 通過率為 2026-12-20 查到的數字。
- n、m 為輸入大小，V 為陣列中的最大值。
- `.cpp` 檔是 LeetCode 上通過的原始提交，沒有 `#include` 和 `main()`，不能單獨編譯執行。
