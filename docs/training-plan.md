# Training plan: AtCoder blue (rating 1600)

## Target and evidence

AtCoder blue is algorithm rating **1600-1999**. The target is not a fixed number of solved problem letters: task difficulty and required speed vary by contest. The official color boundary is documented by [AtCoder](https://info.atcoder.jp/overview/contest/rating).

The primary success condition is an actual rating of at least 1600. Before enough rated contests have accumulated, use these training proxies over a rolling five unfamiliar ABCs:

- finish A-C independently in 25 minutes or less in at least 4 of 5 contests;
- finish D independently in 50 minutes or less in at least 4 of 5 contests;
- solve E independently in at least 3 of 5 contests, or obtain comparable performance on a harder D/F mix;
- keep wrong submissions caused by implementation errors to at most one per contest on average;
- reach a median contest performance near or above 1600.

These are diagnostic targets, not a claim that A-E always equals blue performance.

## Baseline: 2026-10-23

The current record contains six official accepted tasks: ABC083B, ABC087B, ABC088B/C/D, and Educational DP A, plus a locally verified ABC081B. Most accepted tasks used clarification, hints, or guided explanations. This demonstrates early familiarity with enumeration, greedy sorting, an invariant check, BFS, and one-dimensional DP, but it does not yet demonstrate independent timed consistency.

Current priorities are therefore:

1. convert guided solutions into independent recall;
2. make A-C implementation fast and reliable;
3. build D-level breadth before specializing in E-level topics;
4. start unfamiliar timed contests immediately so progress is measured honestly.

No fixed date is promised for blue. Spend about **8-10 focused hours per week**, advance only after meeting each phase gate, and reassess every four weeks.

## Phase roadmap

| Phase | Typical duration | Main work | Exit gate on unfamiliar problems |
| --- | ---: | --- | --- |
| 0. Independence reset | 2-4 weeks | C++ fluency, simulation, enumeration, sorting, sets/maps, prefix sums; independent rewrites of guided work | A-C within 35 minutes in 4 of 5 virtual ABCs; independently reproduce DP A and ABC088D |
| 1. Stable D / green | 4-8 weeks | Binary search, two pointers, greedy proof, DFS/BFS, basic DP, coordinate compression | A-C within 25 minutes and D solved in 3 of 5 unfamiliar ABCs |
| 2. E entry / cyan | 6-10 weeks | Knapsack and counting DP, DSU, Dijkstra, trees, topological sort, number theory, modular arithmetic | D solved in 4 of 5; at least 10 independent solves around difficulty 1000-1400; occasional E within contest time |
| 3. Blue conversion | 8-16+ weeks | Fenwick/segment trees, stronger graph and DP modeling, combinatorics, mixed 1200-1800 practice | Meet the rolling-five contest proxies above and sustain performance around 1600 |

AtCoder Problems difficulty, when available, is a better training selector than the A-E letter. Difficulty ranges here are approximate; avoid memorized tasks and replace any problem whose solution is already known.

## Topic order

Do not study every technique before competing. Learn one small idea, solve a focused pair, then mix it with older topics.

1. **Implementation foundations:** complexity, integer bounds, STL containers, sorting, prefix sums, binary search, two pointers.
2. **Dynamic programming:** state meaning, transitions, initialization, dependency order; sequence, grid, 0/1 knapsack, unbounded knapsack, and counting.
3. **Graphs:** BFS/DFS, connected components, DSU, Dijkstra, trees, and topological ordering.
4. **Mathematics:** GCD, divisors, prime factorization, modular arithmetic, counting, and combinations.
5. **Range queries:** coordinate compression, Fenwick trees, segment trees, and offline query techniques.
6. **Blue-level integration:** choose the technique from constraints, combine two ideas, prove correctness, and implement under time pressure.

For each new technique, require three forms of evidence:

- explain the state/invariant and why the transition or operation is valid;
- implement one example with guidance if necessary;
- two or three days later, reimplement it and solve one related unfamiliar problem without help.

## Weekly cycle

| Session | Time | Work |
| --- | ---: | --- |
| Live or virtual ABC | 100 min | No hints, editorials, AI, or solution search; record split times and wrong submissions |
| Contest upsolve | 90 min | Solve the first missed task; request only the smallest useful hint after a genuine attempt |
| Topic session A | 60 min | Learn one technique and solve one focused task |
| Topic session B | 60 min | Solve a second related task independently |
| Topic session C | 60 min | Solve an unfamiliar variation without a topic label |
| Mixed set | 90 min | Three tasks from older topics; practice selecting the method |
| Spaced review | 45 min | Reimplement one assisted task and update the error log |
| Optional reading | 30-60 min | Editorial comparison only after solving or ending the timed attempt |

Take at least one rest day. More low-quality volume is not a substitute for timed evidence and review.

## Problem-attempt protocol

Before coding, write four short lines: constraints, intended complexity, algorithm, and correctness reason. For a normal task, attempt independently for 25 minutes; for the current stretch task, use 40-45 minutes. Continue while making concrete progress. Otherwise take one hint, mark the task as assisted, and schedule a rewrite.

After every WA/RE/TLE/CE, classify the cause:

- observation/modeling;
- proof gap;
- complexity choice;
- boundary or integer range;
- implementation/API/syntax;
- rushed reading.

An accepted guided solution counts as exposure, not mastery. A task graduates from the review queue only after an independent blank-file reimplementation and a related unfamiliar solve.

## Next two weeks

This sequence starts from the current evidence rather than jumping directly to arbitrary E tasks.

| Session | Task | Purpose and completion condition |
| ---: | --- | --- |
| 1 | Reimplement [DP A - Frog 1](https://atcoder.jp/contests/dp/tasks/dp_a) | Blank file, no reference, explain state/transition, AC within 25 minutes |
| 2 | [DP B - Frog 2](https://atcoder.jp/contests/dp/tasks/dp_b) | Generalize the transition and derive `O(NK)` from constraints |
| 3 | [DP C - Vacation](https://atcoder.jp/contests/dp/tasks/dp_c) | Use a two-dimensional state and explain why only the previous day is needed |
| 4 | Reimplement [ABC088D](https://atcoder.jp/contests/abc088/tasks/abc088_d) | Blank-file BFS; include wide and tall custom grids; AC without help |
| 5 | [ABC085C](https://atcoder.jp/contests/abc085/tasks/abc085_c) and [Traveling](https://atcoder.jp/contests/abs/tasks/arc089_a) | Enumeration bounds and necessary/sufficient conditions |
| 6 | Unfamiliar virtual ABC | Full 100 minutes without help; record A-D split times |
| 7 | Upsolve first missed task | Write cause, solution, proof, complexity, and review date |
| 8 | [DP D - Knapsack 1](https://atcoder.jp/contests/dp/tasks/dp_d) | Derive 0/1 choice and use 64-bit values where required |
| 9 | [DP E - Knapsack 2](https://atcoder.jp/contests/dp/tasks/dp_e) | Change the DP axis based on constraints rather than copying DP D |
| 10 | [ABC153E](https://atcoder.jp/contests/abc153/tasks/abc153_e) | Model reusable choices and overshoot; attempt only after DP D/E |
| 11 | Mixed A-D set | Three unfamiliar tasks, 90 minutes, no topic labels |
| 12 | Live or virtual ABC plus review | Compare against the first contest and choose the next bottleneck |

If DP A or ABC088D cannot yet be reproduced independently, repeat with a related easier task before proceeding. If the virtual contest reveals slower A-C implementation, pause the DP sequence for one week and repair that bottleneck.

## Interview-preparation block (from 2026-12-02)

**Replaced on 2026-12-14 by the coding-test block below**; days 3-8 moved into its week 1.

For about ten days before a job interview, practice time is limited to **one task per day, 25-30 minutes**. This block replaces the "Next two weeks" sequence above until the interview is over. The blue-rating plan then resumes from DP C and the pending rewrites.

The goal of this block is different from contest practice: solve an easy-to-medium task **while explaining it aloud in English**, as in a live-coding interview. Speed in a full contest is not the goal here.

### Routine (25-30 minutes, speaking English throughout)

1. **2 min**: restate the task and the constraints in English.
2. **3 min**: work through a small example by hand and list edge cases.
3. **3 min**: say the brute-force approach and its complexity, then the better approach. This replaces the four written lines of the problem-attempt protocol.
4. **12 min**: write the code and say what each part does.
5. **5 min**: trace the sample by hand, then run `cp.cmd test`.
6. **1 min**: state the final time and space complexity.

Submit once, after the local samples pass. Record the first verdict, whether the task was finished within 30 minutes, and where the explanation stalled. The assistance labels (independent / hint / editorial) still apply.

### Tasks

Each task practises one data structure or technique that is common in interview questions.

| Day | Task | Technique | Note |
| ---: | --- | --- | --- |
| 1 | [ABC164C - gacha](https://atcoder.jp/contests/abc164/tasks/abc164_c) | Hash set | Warm-up: learn the routine itself |
| 2 | [ABC394D - Colorful Bracket Sequence](https://atcoder.jp/contests/abc394/tasks/abc394_d) | Stack | Matching brackets |
| 3 | [ABC158D - String Formation](https://atcoder.jp/contests/abc158/tasks/abc158_d) | Deque, lazy flag | Avoid an O(N) reversal per query |
| 4 | [ABC229D - Longest X](https://atcoder.jp/contests/abc229/tasks/abc229_d) | Sliding window | State the window invariant aloud |
| 5 | Reimplement [ABC088D](https://atcoder.jp/contests/abc088/tasks/abc088_d) | BFS on a grid | Blank file; this also clears an item in the review queue |
| 6 | [ABC141D - Powerful Discount Tickets](https://atcoder.jp/contests/abc141/tasks/abc141_d) | Priority queue | Explain why the greedy choice is correct |
| 7 | [KEYENCE 2020 B - Robot Arms](https://atcoder.jp/contests/keyence2020/tasks/keyence2020_b) | Greedy on intervals | Sort by right end and explain why |
| 8 | [ABC122C - GeT AC](https://atcoder.jp/contests/abc122/tasks/abc122_c) | Prefix sums | Explain the off-by-one choice |
| 9 | [DP C - Vacation](https://atcoder.jp/contests/dp/tasks/dp_c) | Dynamic programming | The next task in the blue-rating plan |
| 10 | One unfamiliar C/D task chosen by the coach, plus one design task written as a C++ class with methods | Mixed | Mock interview; practise the function/class format used in interviews |

Spare tasks, if a day's task is too easy: [ABC124D - Handstand](https://atcoder.jp/contests/abc124/tasks/abc124_d) (two pointers), [ABC137D - Summer Vacation](https://atcoder.jp/contests/abc137/tasks/abc137_d) (greedy with a heap), [ABC131D - Megalomania](https://atcoder.jp/contests/abc131/tasks/abc131_d) (deadlines), [ABC085C - Otoshidama](https://atcoder.jp/contests/abc085/tasks/abc085_c) (enumeration bounds), [ABC007C - 幅優先探索](https://atcoder.jp/contests/abc007/tasks/abc007_3) (BFS).

### Format difference

AtCoder reads from standard input and prints to standard output. Interview tasks usually give a function signature or ask for a class. On days 9 and 10, also write the core logic as a function that takes arguments and returns a value, and keep `main` only for reading input.

## LeetCode block (from 2026-12-15)

Replaces the coding-test block below until a company actually sends a test or an interview. **AtCoder is paused.** If PFN's document screening passes, switch to the coding-test block's week 5 timed sets (read standard input, print standard output) for the days before the test.

Why LeetCode only: Mercari's HackerRank, ONE CAREER's test (reported as LeetCode Medium), live coding interviews in Japan and China all use the function or class format. Most tasks below are from LeetCode's Top 100 Liked list (力扣热题 100 on the Chinese site), a common interview-prep set.

### Daily routine (about 85 minutes; minimum 60)

| Slot | Time cap | Work |
| --- | ---: | --- |
| 1 | 25 min | The day's first task |
| 2 | 35 min (45 for a Hard) | The day's second task |
| 3 | 25 min | A blank-file rewrite of a task that needed a hint 2-3 days earlier; if none is due, the next task on the spare list |

- **Language: C++** in LeetCode's editor, with AI and autocomplete off. On days marked (+Py), write the accepted slot-1 solution again in Python, 10 minutes at most, for China interviews whose job posts ask for Python.
- Speak in English while solving, using the six steps of the interview routine: restate, small example and edge cases, brute force then better, code, trace, complexity.
- Before submitting, add two edge-case inputs of your own in the custom test box.
- Hint rule: an honest attempt up to the time cap, then one hint, then the solution. A task that needed either goes on the rewrite queue.
- Busy day: slots 1 and 2 only. Never two days with nothing.
- **Sunday check**: slots 1 and 2 timed, no hints during the timer. Record the times.
- Record every task in `notes/progress.md` with assistance level, first verdict and time.

### Daily tasks

**Week 1 (Dec 15-20): hashing, sliding window, BFS, heap, stack**

| Day | Slot 1 | Slot 2 | Topic |
| --- | --- | --- | --- |
| Tue 12/15 (+Py) | [3. Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | [438. Find All Anagrams in a String](https://leetcode.com/problems/find-all-anagrams-in-a-string/) | Sliding window |
| Wed 12/16 | [200. Number of Islands](https://leetcode.com/problems/number-of-islands/) | [79. Word Search](https://leetcode.com/problems/word-search/) | Grid BFS and DFS |
| Thu 12/17 | [347. Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements/) | [23. Merge k Sorted Lists](https://leetcode.com/problems/merge-k-sorted-lists/) | Heap |
| Fri 12/18 | [56. Merge Intervals](https://leetcode.com/problems/merge-intervals/) | [763. Partition Labels](https://leetcode.com/problems/partition-labels/) | Sort, then greedy over intervals |
| Sat 12/19 (+Py) | [560. Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) | [53. Maximum Subarray](https://leetcode.com/problems/maximum-subarray/) | Prefix sums |
| Sun 12/20, check | [739. Daily Temperatures](https://leetcode.com/problems/daily-temperatures/) | [394. Decode String](https://leetcode.com/problems/decode-string/) | Stack; both timed |

**Week 2 (Dec 21-27): binary search, two pointers, DP**

| Day | Slot 1 | Slot 2 | Topic |
| --- | --- | --- | --- |
| Mon 12/21 | [34. Find First and Last Position of Element in Sorted Array](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/) | [153. Find Minimum in Rotated Sorted Array](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/) | Binary search |
| Tue 12/22 (+Py) | [875. Koko Eating Bananas](https://leetcode.com/problems/koko-eating-bananas/) | [74. Search a 2D Matrix](https://leetcode.com/problems/search-a-2d-matrix/) | Binary search on the answer |
| Wed 12/23 | [15. 3Sum](https://leetcode.com/problems/3sum/) | [11. Container With Most Water](https://leetcode.com/problems/container-with-most-water/) | Two pointers |
| Thu 12/24 | [198. House Robber](https://leetcode.com/problems/house-robber/) | [139. Word Break](https://leetcode.com/problems/word-break/) | DP state and transition |
| Fri 12/25 | [416. Partition Equal Subset Sum](https://leetcode.com/problems/partition-equal-subset-sum/) | [279. Perfect Squares](https://leetcode.com/problems/perfect-squares/) | Knapsack |
| Sat 12/26 (+Py) | [322. Coin Change](https://leetcode.com/problems/coin-change/) | [5. Longest Palindromic Substring](https://leetcode.com/problems/longest-palindromic-substring/) | DP |
| Sun 12/27, check | [1143. Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence/) | [72. Edit Distance](https://leetcode.com/problems/edit-distance/) | Two-dimensional DP; both timed |

**Week 3 (Dec 28-Jan 3): trees and graphs. New Year days may be light: slots 1 and 2 only**

| Day | Slot 1 | Slot 2 | Topic |
| --- | --- | --- | --- |
| Mon 12/28 | [236. Lowest Common Ancestor of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/) | [543. Diameter of Binary Tree](https://leetcode.com/problems/diameter-of-binary-tree/) | Tree DFS |
| Tue 12/29 (+Py) | [547. Number of Provinces](https://leetcode.com/problems/number-of-provinces/) | [98. Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/) | Union-find; BST |
| Wed 12/30 | [684. Redundant Connection](https://leetcode.com/problems/redundant-connection/) | [199. Binary Tree Right Side View](https://leetcode.com/problems/binary-tree-right-side-view/) | Union-find; tree BFS |
| Thu 12/31 | [743. Network Delay Time](https://leetcode.com/problems/network-delay-time/) | [105. Construct Binary Tree from Preorder and Inorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/) | Dijkstra; building a tree |
| Fri 1/1 | [994. Rotting Oranges](https://leetcode.com/problems/rotting-oranges/) | [208. Implement Trie (Prefix Tree)](https://leetcode.com/problems/implement-trie-prefix-tree/) | Multi-source BFS; trie |
| Sat 1/2 (+Py) | [207. Course Schedule](https://leetcode.com/problems/course-schedule/) | [437. Path Sum III](https://leetcode.com/problems/path-sum-iii/) | Topological sort; prefix sums on a tree |
| Sun 1/3, check | [102. Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) | [124. Binary Tree Maximum Path Sum](https://leetcode.com/problems/binary-tree-maximum-path-sum/) | Trees; both timed |

**Week 4 (Jan 4-10): backtracking, linked lists, design**

| Day | Slot 1 | Slot 2 | Topic |
| --- | --- | --- | --- |
| Mon 1/4 | [39. Combination Sum](https://leetcode.com/problems/combination-sum/) | [46. Permutations](https://leetcode.com/problems/permutations/) | Backtracking |
| Tue 1/5 (+Py) | [62. Unique Paths](https://leetcode.com/problems/unique-paths/) | [22. Generate Parentheses](https://leetcode.com/problems/generate-parentheses/) | Grid DP; backtracking |
| Wed 1/6 | [204. Count Primes](https://leetcode.com/problems/count-primes/) | [17. Letter Combinations of a Phone Number](https://leetcode.com/problems/letter-combinations-of-a-phone-number/) | Sieve; backtracking |
| Thu 1/7 | [146. LRU Cache](https://leetcode.com/problems/lru-cache/) | [142. Linked List Cycle II](https://leetcode.com/problems/linked-list-cycle-ii/) | Class design; fast and slow pointers |
| Fri 1/8 | [215. Kth Largest Element in an Array](https://leetcode.com/problems/kth-largest-element-in-an-array/) | [19. Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) | Heap or quickselect; linked list |
| Sat 1/9 (+Py) | [78. Subsets](https://leetcode.com/problems/subsets/) | [2. Add Two Numbers](https://leetcode.com/problems/add-two-numbers/) | Subsets; linked list |
| Sun 1/10, check | [128. Longest Consecutive Sequence](https://leetcode.com/problems/longest-consecutive-sequence/) | [148. Sort List](https://leetcode.com/problems/sort-list/) | Mixed; both timed |

**Week 5 (Jan 11-16): mock tests. A mock test is three unseen tasks in one 60-minute sitting, the format reported for Mercari's HackerRank. Upsolve what is left the next day in slot 3**

| Day | Slot 1 | Slot 2 | Topic |
| --- | --- | --- | --- |
| Mon 1/11 | [49. Group Anagrams](https://leetcode.com/problems/group-anagrams/) | Mock test, 60 min: [189. Rotate Array](https://leetcode.com/problems/rotate-array/), [31. Next Permutation](https://leetcode.com/problems/next-permutation/), [287. Find the Duplicate Number](https://leetcode.com/problems/find-the-duplicate-number/) | Mock test |
| Tue 1/12 (+Py) | [238. Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | [42. Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water/) | Prefix and suffix; two pointers |
| Wed 1/13 | [300. Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence/) | [45. Jump Game II](https://leetcode.com/problems/jump-game-ii/) | DP; greedy |
| Thu 1/14 | [155. Min Stack](https://leetcode.com/problems/min-stack/) | Mock test, 60 min: [48. Rotate Image](https://leetcode.com/problems/rotate-image/), [240. Search a 2D Matrix II](https://leetcode.com/problems/search-a-2d-matrix-ii/), [75. Sort Colors](https://leetcode.com/problems/sort-colors/) | Mock test |
| Fri 1/15 | [33. Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/) | [84. Largest Rectangle in Histogram](https://leetcode.com/problems/largest-rectangle-in-histogram/) | Binary search; monotonic stack |
| Sat 1/16 (+Py) | [206. Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | [25. Reverse Nodes in k-Group](https://leetcode.com/problems/reverse-nodes-in-k-group/) | Linked list |

Spare list for slot 3, easiest first (all from the Top 100 Liked list): [1. Two Sum](https://leetcode.com/problems/two-sum/), [20. Valid Parentheses](https://leetcode.com/problems/valid-parentheses/), [21. Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/), [141. Linked List Cycle](https://leetcode.com/problems/linked-list-cycle/), [104. Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/), [226. Invert Binary Tree](https://leetcode.com/problems/invert-binary-tree/), [101. Symmetric Tree](https://leetcode.com/problems/symmetric-tree/), [94. Binary Tree Inorder Traversal](https://leetcode.com/problems/binary-tree-inorder-traversal/), [121. Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/), [70. Climbing Stairs](https://leetcode.com/problems/climbing-stairs/), [283. Move Zeroes](https://leetcode.com/problems/move-zeroes/), [160. Intersection of Two Linked Lists](https://leetcode.com/problems/intersection-of-two-linked-lists/), [234. Palindrome Linked List](https://leetcode.com/problems/palindrome-linked-list/), [24. Swap Nodes in Pairs](https://leetcode.com/problems/swap-nodes-in-pairs/), [108. Convert Sorted Array to Binary Search Tree](https://leetcode.com/problems/convert-sorted-array-to-binary-search-tree/), [230. Kth Smallest Element in a BST](https://leetcode.com/problems/kth-smallest-element-in-a-bst/), [114. Flatten Binary Tree to Linked List](https://leetcode.com/problems/flatten-binary-tree-to-linked-list/), [35. Search Insert Position](https://leetcode.com/problems/search-insert-position/), [118. Pascal's Triangle](https://leetcode.com/problems/pascals-triangle/), [136. Single Number](https://leetcode.com/problems/single-number/), [169. Majority Element](https://leetcode.com/problems/majority-element/), [73. Set Matrix Zeroes](https://leetcode.com/problems/set-matrix-zeroes/), [54. Spiral Matrix](https://leetcode.com/problems/spiral-matrix/), [55. Jump Game](https://leetcode.com/problems/jump-game/), [64. Minimum Path Sum](https://leetcode.com/problems/minimum-path-sum/), [152. Maximum Product Subarray](https://leetcode.com/problems/maximum-product-subarray/), [138. Copy List with Random Pointer](https://leetcode.com/problems/copy-list-with-random-pointer/), [131. Palindrome Partitioning](https://leetcode.com/problems/palindrome-partitioning/), [239. Sliding Window Maximum](https://leetcode.com/problems/sliding-window-maximum/), [41. First Missing Positive](https://leetcode.com/problems/first-missing-positive/), [76. Minimum Window Substring](https://leetcode.com/problems/minimum-window-substring/), [295. Find Median from Data Stream](https://leetcode.com/problems/find-median-from-data-stream/), [32. Longest Valid Parentheses](https://leetcode.com/problems/longest-valid-parentheses/), [51. N-Queens](https://leetcode.com/problems/n-queens/), [4. Median of Two Sorted Arrays](https://leetcode.com/problems/median-of-two-sorted-arrays/).

After 1/16, keep the same routine on the spare list until a test date is known.

## Coding-test block (2026-12-14 to the PFN test, about mid-January 2027)

**Paused on 2026-12-15** in favour of the LeetCode block above. Kept for the days before a PFN test.

This block replaces the interview-preparation block. It prepares for three online tests at once: the Preferred Networks (PFN) new-graduate coding test, Mercari's HackerRank assessment, and Amazon's online assessment, if those applications move forward.

### What the PFN test looks like (third-party reports, not official)

- It runs on Track, an online judge: read standard input, print standard output, choose the language.
- Past reports put the difficulty at about AtCoder light blue to blue (difficulty 1200-1999), and one report included Git knowledge questions.
- The test comes after document screening, which can take up to a month from the 2026-12-14 application. If screening passes early, jump to week 5 at once.

### Honest target

Most solved tasks so far were guided, so reaching blue-level difficulty in a month is not realistic. The realistic target is to **score on every easier problem in the test**: solve unfamiliar ABC C tasks independently in about 20 minutes and D tasks in about 40 minutes, and recognise the standard techniques below from the constraints.

### Time: two or three tasks a day, no contests

This block is problem practice only: no live or virtual contests. Every task is chosen in advance in the tables below. Each day has three slots. Slots 1 and 2 are the minimum (two tasks, about 65 minutes); slot 3 makes a full day (three tasks, about 95 minutes). Mercari's HackerRank and Amazon's online assessment are also timed algorithm tests, so this practice serves all three; HENNGE preparation shares the rest of the day.

| Slot | Time cap | Work | Why |
| --- | ---: | --- | --- |
| 1. Warm-up | 20-25 min | Every day from 12/16: a LeetCode task (mostly Medium) on the week's topic. Until 12/15 the Mon, Wed, Fri and Sun warm-ups were AtCoder C tasks; those moved to the spare list | LeetCode trains the function and class format used by Mercari's HackerRank, ONE CAREER's test, Amazon's online assessment and live interviews; slots 2 and 3 stay AtCoder for the PFN test |
| 2. Topic task | 45 min | The day's topic task | Learns one standard technique |
| 3. Pair or rewrite | 30 min | A blank-file rewrite of a task that was assisted 2-3 days earlier; if no rewrite is due, the day's pair task | A second task on the same idea makes it stick; rewrites turn guided solutions into independent ones |

LeetCode tasks: solve in LeetCode's own editor in C++, inside the given `class Solution` (or the class to design), with a 25-minute cap. Do not write `main` or read input. Before submitting, write two edge-case inputs of your own in the custom test box. All the LeetCode tasks below are free (no Premium needed).

**Python on Tuesdays and Saturdays** (from 12-15): after the C++ solution is accepted, write the same idea again in Python in LeetCode's editor, 10 minutes at most, and submit it. Online tests and Japanese interviews stay in C++; the Python copy is for China interviews whose job posts ask for Python. Use `collections.deque`, `defaultdict`, `Counter`, `heapq`, `bisect` and `functools.cache` where they fit.

Rules that keep the extra volume useful:

- **Slot order is priority order.** On a busy day, drop slot 3, never slot 2. A rewrite that is due beats the pair task.
- Use the problem-attempt protocol above: four written lines before coding, then 25 minutes of honest attempt before a hint (45 minutes for the topic task). Stopping a warm-up at 20 minutes is fine; write down where it stalled and finish it as slot 3.
- Count only independent solves as progress. If two days in a row the topic task needs the editorial, stop adding new topics: spend the next day on rewrites and the pair task.
- Saturday also clears every rewrite that is due before the pair task.
- **Sunday is the weekly check** instead of a contest: the warm-up, then two unseen tasks that use the week's techniques. The tables do not say which technique each one needs; working that out from the constraints is the point. Time each one (20 minutes for a C, 40 for a D), do not take hints during the timer, and record the times: they replace contest results as the progress measure.

That gives about 19-21 tasks a week.

### Daily plan

All problems are chosen. Difficulty is the [AtCoder Problems](https://kenkoooo.com/atcoder/) estimate. "Pair" is the slot-3 task when no rewrite is due. If a task on the list has already been solved, replace it with the next spare task at the end of this section.

**Week 1 (Dec 14-20): interview-common data structures**

| Day | Warm-up (slot 1) | Topic task (slot 2) | Pair task (slot 3) | Technique |
| --- | --- | --- | --- | --- |
| Mon 12/14 | [ABC086C - Traveling](https://atcoder.jp/contests/abc086/tasks/arc089_a) (397) | [ABC158D - String Formation](https://atcoder.jp/contests/abc158/tasks/abc158_d) (610) | [ABC066C - pushpush](https://atcoder.jp/contests/abc066/tasks/arc077_a) (552) | Deque, lazy reversal flag |
| Tue 12/15 | LeetCode [3. Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | [ABC229D - Longest X](https://atcoder.jp/contests/abc229/tasks/abc229_d) (745) | [ABC124D - Handstand](https://atcoder.jp/contests/abc124/tasks/abc124_d) (1138) | Sliding window; say the invariant aloud |
| Wed 12/16 | LeetCode [200. Number of Islands](https://leetcode.com/problems/number-of-islands/) | [ABC088D - Grid Repainting](https://atcoder.jp/contests/abc088/tasks/abc088_d) (999), blank-file rewrite | [ABC007C - 幅優先探索](https://atcoder.jp/contests/abc007/tasks/abc007_3) (1024) | BFS on a grid |
| Thu 12/17 | LeetCode [347. Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements/) | [ABC141D - Powerful Discount Tickets](https://atcoder.jp/contests/abc141/tasks/abc141_d) (823) | [ABC137D - Summer Vacation](https://atcoder.jp/contests/abc137/tasks/abc137_d) (1313) | Priority queue, greedy |
| Fri 12/18 | LeetCode [56. Merge Intervals](https://leetcode.com/problems/merge-intervals/) | [ABC131D - Megalomania](https://atcoder.jp/contests/abc131/tasks/abc131_d) (588) | [KEYENCE 2020 B - Robot Arms](https://atcoder.jp/contests/keyence2020/tasks/keyence2020_b) (889) | Sort, then greedy; explain the exchange argument |
| Sat 12/19 | LeetCode [560. Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) | [ABC122C - GeT AC](https://atcoder.jp/contests/abc122/tasks/abc122_c) (700) | [ABC125C - GCD on Blackboard](https://atcoder.jp/contests/abc125/tasks/abc125_c) (1197) | Prefix sums, prefix/suffix arrays |
| Sun 12/20 | LeetCode [739. Daily Temperatures](https://leetcode.com/problems/daily-temperatures/) | Check: [ABC247D - Cylinder](https://atcoder.jp/contests/abc247/tasks/abc247_d) (468) | Check: [ABC168D - .. (Double Dots)](https://atcoder.jp/contests/abc168/tasks/abc168_d) (804) | Weekly check, technique not given |

**Week 2 (Dec 21-27): binary search, two pointers, DP**

| Day | Warm-up (slot 1) | Topic task (slot 2) | Pair task (slot 3) | Technique |
| --- | --- | --- | --- | --- |
| Mon 12/21 | LeetCode [34. Find First and Last Position of Element in Sorted Array](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/) | [ABC146C - Buy an Integer](https://atcoder.jp/contests/abc146/tasks/abc146_c) (741) | [ABC077C - Snuke Festival](https://atcoder.jp/contests/abc077/tasks/arc084_a) (1096) | Binary search, `lower_bound` |
| Tue 12/22 | LeetCode [875. Koko Eating Bananas](https://leetcode.com/problems/koko-eating-bananas/) | [ABC312C - Invisible Hand](https://atcoder.jp/contests/abc312/tasks/abc312_c) (727) | [ABC174E - Logs](https://atcoder.jp/contests/abc174/tasks/abc174_e) (1227) | Binary search on the answer |
| Wed 12/23 | LeetCode [15. 3Sum](https://leetcode.com/problems/3sum/) | [ABC130D - Enough Array](https://atcoder.jp/contests/abc130/tasks/abc130_d) (865) | [ABC098D - Xor Sum 2](https://atcoder.jp/contests/abc098/tasks/arc098_b) (1404) | Two pointers |
| Thu 12/24 | LeetCode [198. House Robber](https://leetcode.com/problems/house-robber/) | [DP C - Vacation](https://atcoder.jp/contests/dp/tasks/dp_c) | Rewrite [DP A](https://atcoder.jp/contests/dp/tasks/dp_a) and [DP B](https://atcoder.jp/contests/dp/tasks/dp_b) from a blank file | DP state and transition |
| Fri 12/25 | LeetCode [416. Partition Equal Subset Sum](https://leetcode.com/problems/partition-equal-subset-sum/) | [DP D - Knapsack 1](https://atcoder.jp/contests/dp/tasks/dp_d) | [DP H - Grid 1](https://atcoder.jp/contests/dp/tasks/dp_h) | 0/1 knapsack, grid DP |
| Sat 12/26 | LeetCode [322. Coin Change](https://leetcode.com/problems/coin-change/) | [DP E - Knapsack 2](https://atcoder.jp/contests/dp/tasks/dp_e) | [ABC153E - Crested Ibis vs Monster](https://atcoder.jp/contests/abc153/tasks/abc153_e) (1015) | Choose the DP axis from the constraints; reusable items |
| Sun 12/27 | LeetCode [1143. Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence/) | Check: [ABC205D - Kth Excluded](https://atcoder.jp/contests/abc205/tasks/abc205_d) (713) | Check: [ABC232D - Weak Takahashi](https://atcoder.jp/contests/abc232/tasks/abc232_d) (539) | Weekly check, technique not given |

**Week 3 (Dec 28-Jan 3): graphs.** New Year days may be light: on those days do slots 1 and 2 only.

| Day | Warm-up (slot 1) | Topic task (slot 2) | Pair task (slot 3) | Technique |
| --- | --- | --- | --- | --- |
| Mon 12/28 | LeetCode [236. Lowest Common Ancestor of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/) | [ABC138D - Ki](https://atcoder.jp/contests/abc138/tasks/abc138_d) (920) | [ABC126D - Even Relation](https://atcoder.jp/contests/abc126/tasks/abc126_d) (1279) | Graph and tree DFS |
| Tue 12/29 | LeetCode [547. Number of Provinces](https://leetcode.com/problems/number-of-provinces/) | [ATC001 B - Union Find](https://atcoder.jp/contests/atc001/tasks/unionfind_a) | [ABC177D - Friends](https://atcoder.jp/contests/abc177/tasks/abc177_d) (732) | Union-find (DSU) with sizes |
| Wed 12/30 | LeetCode [684. Redundant Connection](https://leetcode.com/problems/redundant-connection/) | [ABC157D - Friend Suggestions](https://atcoder.jp/contests/abc157/tasks/abc157_d) (1208) | [ABC120D - Decayed Bridges](https://atcoder.jp/contests/abc120/tasks/abc120_d) (1355) | DSU; process the edges in reverse |
| Thu 12/31 | LeetCode [743. Network Delay Time](https://leetcode.com/problems/network-delay-time/) | [ABC340D - Super Takahashi Bros.](https://atcoder.jp/contests/abc340/tasks/abc340_d) (784) | [ABC191E - Come Back Quickly](https://atcoder.jp/contests/abc191/tasks/abc191_e) (1323) | Dijkstra |
| Fri 1/1 | LeetCode [994. Rotting Oranges](https://leetcode.com/problems/rotting-oranges/) | [ABC223D - Restricted Permutation](https://atcoder.jp/contests/abc223/tasks/abc223_d) (1069) | [DP G - Longest Path](https://atcoder.jp/contests/dp/tasks/dp_g) | Topological sort, DP on a DAG |
| Sat 1/2 | LeetCode [207. Course Schedule](https://leetcode.com/problems/course-schedule/) | [ABC211D - Number of Shortest paths](https://atcoder.jp/contests/abc211/tasks/abc211_d) (755) | [ABC151D - Maze Master](https://atcoder.jp/contests/abc151/tasks/abc151_d) (959) | BFS with path counting; BFS from every start |
| Sun 1/3 | LeetCode [102. Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) | Check: [ABC209D - Collision](https://atcoder.jp/contests/abc209/tasks/abc209_d) (686) | Check: [ABC292D - Unicyclic Components](https://atcoder.jp/contests/abc292/tasks/abc292_d) (579) | Weekly check, technique not given |

**Week 4 (Jan 4-10): bit search, counting, number theory, then mixed**

Thursday and Friday are mixed days: four unseen D tasks from the earlier weeks' topics, technique not given.

| Day | Warm-up (slot 1) | Topic task (slot 2) | Pair task (slot 3) | Technique |
| --- | --- | --- | --- | --- |
| Mon 1/4 | LeetCode [39. Combination Sum](https://leetcode.com/problems/combination-sum/) | [ABC128C - Switches](https://atcoder.jp/contests/abc128/tasks/abc128_c) (805) | [ABC167C - Skill Up](https://atcoder.jp/contests/abc167/tasks/abc167_c) (595) | Bit search over subsets |
| Tue 1/5 | LeetCode [62. Unique Paths](https://leetcode.com/problems/unique-paths/) | [ABC145D - Knight](https://atcoder.jp/contests/abc145/tasks/abc145_d) (1009) | [ABC156D - Bouquet](https://atcoder.jp/contests/abc156/tasks/abc156_d) (1014) | Combinations mod p, modular inverse |
| Wed 1/6 | LeetCode [204. Count Primes](https://leetcode.com/problems/count-primes/) | [ABC142D - Disjoint Set of Common Divisors](https://atcoder.jp/contests/abc142/tasks/abc142_d) (827) | [ABC052C - Factors of Factorial](https://atcoder.jp/contests/abc052/tasks/arc067_a) (967) | Prime factorization |
| Thu 1/7 | LeetCode [146. LRU Cache](https://leetcode.com/problems/lru-cache/), a class-design task | [ABC161D - Lunlun Number](https://atcoder.jp/contests/abc161/tasks/abc161_d) (991) | [ABC204D - Cooking](https://atcoder.jp/contests/abc204/tasks/abc204_d) (832) | Mixed, technique not given |
| Fri 1/8 | LeetCode [215. Kth Largest Element in an Array](https://leetcode.com/problems/kth-largest-element-in-an-array/) | [ABC188D - Snuke Prime](https://atcoder.jp/contests/abc188/tasks/abc188_d) (933) | [ABC170D - Not Divisible](https://atcoder.jp/contests/abc170/tasks/abc170_d) (1033) | Mixed, technique not given |
| Sat 1/9 | LeetCode [78. Subsets](https://leetcode.com/problems/subsets/) | Clear every rewrite that is due | | |
| Sun 1/10 | LeetCode [128. Longest Consecutive Sequence](https://leetcode.com/problems/longest-consecutive-sequence/) | Check: [ABC226D - Teleportation](https://atcoder.jp/contests/abc226/tasks/abc226_d) (706) | Check: [ABC255D - ±1 Operation 2](https://atcoder.jp/contests/abc255/tasks/abc255_d) (788) | Weekly check, technique not given |

**Week 5 (Jan 11 to the test): timed sets and Git**

A timed set is three chosen tasks solved in one 90-minute sitting, technique not given, to practise choosing the order and moving on. It is still problem practice, not a contest: upsolve whatever is left the next day in slot 3.

| Day | Tasks | Note |
| --- | --- | --- |
| Mon 1/11 | Warm-up LeetCode [49. Group Anagrams](https://leetcode.com/problems/group-anagrams/); then timed set: [ABC317C - Remembering the Days](https://atcoder.jp/contests/abc317/tasks/abc317_c) (604), [ABC301D - Bitmask](https://atcoder.jp/contests/abc301/tasks/abc301_d) (885), [ABC192E - Train](https://atcoder.jp/contests/abc192/tasks/abc192_e) (1135) | 90 minutes |
| Tue 1/12 | Warm-up LeetCode [238. Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/); [ABC179D - Leaping Tak](https://atcoder.jp/contests/abc179/tasks/abc179_d) (1251); upsolve Monday | |
| Wed 1/13 | Warm-up LeetCode [300. Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence/); [ABC216D - Pair of Balls](https://atcoder.jp/contests/abc216/tasks/abc216_d) (1039); one rewrite | |
| Thu 1/14 | Warm-up LeetCode [155. Min Stack](https://leetcode.com/problems/min-stack/), a class-design task; then timed set: [ABC113C - ID](https://atcoder.jp/contests/abc113/tasks/abc113_c) (878), [ABC320D - Relative Position](https://atcoder.jp/contests/abc320/tasks/abc320_d) (873), [ABC325E - Our clients, please wait a moment](https://atcoder.jp/contests/abc325/tasks/abc325_e) (1093) | 90 minutes |
| Fri 1/15 | Warm-up LeetCode [33. Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/); [ABC241D - Sequence Query](https://atcoder.jp/contests/abc241/tasks/abc241_d) (1177); upsolve Thursday | Git questions in the evening (below) |
| Sat 1/16 | Warm-up LeetCode [206. Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/); [ABC233D - Count Interval](https://atcoder.jp/contests/abc233/tasks/abc233_d) (726); [ABC249D - Index Trio](https://atcoder.jp/contests/abc249/tasks/abc249_d) (983); clear every rewrite still in the queue | |

If the test comes earlier, move straight to the week 5 timed sets.

AtCoder C warm-ups moved off the daily plan on 12-15, when every warm-up became a LeetCode task. Use them when a day's LeetCode task finishes early or has been seen before: [ABC085C - Otoshidama](https://atcoder.jp/contests/abc085/tasks/abc085_c) (584), [ABC116C - Grand Garden](https://atcoder.jp/contests/abc116/tasks/abc116_c) (542), [ABC150C - Count Order](https://atcoder.jp/contests/abc150/tasks/abc150_c) (422), [ABC133C - Remainder Minimization 2019](https://atcoder.jp/contests/abc133/tasks/abc133_c) (592), [ABC118C - Monsters Battle Royale](https://atcoder.jp/contests/abc118/tasks/abc118_c) (646), [ABC129C - Typical Stairs](https://atcoder.jp/contests/abc129/tasks/abc129_c) (796), [ABC259C - XX to XXX](https://atcoder.jp/contests/abc259/tasks/abc259_c) (451), [ABC204C - Tour](https://atcoder.jp/contests/abc204/tasks/abc204_c) (629), [ABC277C - Ladder Takahashi](https://atcoder.jp/contests/abc277/tasks/abc277_c) (540), [ABC241C - Connect 6](https://atcoder.jp/contests/abc241/tasks/abc241_c) (664), [ABC250C - Adjacent Swaps](https://atcoder.jp/contests/abc250/tasks/abc250_c) (517), [ABC190C - Bowls and Dishes](https://atcoder.jp/contests/abc190/tasks/abc190_c) (472), [ABC173C - H and V](https://atcoder.jp/contests/abc173/tasks/abc173_c) (653), [ABC254C - K Swap](https://atcoder.jp/contests/abc254/tasks/abc254_c) (536), [ABC248C - Dice Sum](https://atcoder.jp/contests/abc248/tasks/abc248_c) (787), [ABC198C - Compass Walking](https://atcoder.jp/contests/abc198/tasks/abc198_c) (413).

Spare AtCoder warm-ups, easiest first, for a day whose warm-up has already been seen: [ABC096C - Grid Repainting 2](https://atcoder.jp/contests/abc096/tasks/abc096_c) (407), [ABC175C - Walking Takahashi](https://atcoder.jp/contests/abc175/tasks/abc175_c) (417), [ABC213C - Reorder Cards](https://atcoder.jp/contests/abc213/tasks/abc213_c) (481), [ABC253C - Max - Min Query](https://atcoder.jp/contests/abc253/tasks/abc253_c) (518), [ABC109C - Skip](https://atcoder.jp/contests/abc109/tasks/abc109_c) (542), [ABC169C - Multiplication 3](https://atcoder.jp/contests/abc169/tasks/abc169_c) (597), [ABC233C - Product](https://atcoder.jp/contests/abc233/tasks/abc233_c) (604), [ABC117C - Streamline](https://atcoder.jp/contests/abc117/tasks/abc117_c) (612), [ABC123C - Five Transportations](https://atcoder.jp/contests/abc123/tasks/abc123_c) (643), [ABC178C - Ubiquity](https://atcoder.jp/contests/abc178/tasks/abc178_c) (653), [ABC264C - Matrix Reducing](https://atcoder.jp/contests/abc264/tasks/abc264_c) (758).

Spare topic or pair tasks, in order: [ABC160D - Line++](https://atcoder.jp/contests/abc160/tasks/abc160_d) (879, BFS from every vertex), [ABC079D - Wall](https://atcoder.jp/contests/abc079/tasks/abc079_d) (949, Floyd-Warshall), [ABC165C - Many Requirements](https://atcoder.jp/contests/abc165/tasks/abc165_c) (1136, DFS enumeration), [ABC315E - Prerequisites](https://atcoder.jp/contests/abc315/tasks/abc315_e) (921, DFS order), [ABC218D - Rectangles](https://atcoder.jp/contests/abc218/tasks/abc218_d) (715, set of points), [DP F - LCS](https://atcoder.jp/contests/dp/tasks/dp_f) (string DP).

### Git knowledge (one evening in week 5)

Gitlet already covered the object model. Review the real commands and be able to say what each one does to the commit graph, the index and the working tree: `merge` (fast-forward and three-way), `rebase`, `cherry-pick`, `reset --soft / --mixed / --hard`, `revert`, `stash`, `reflog`, and how to resolve a conflict.

### Test-day rules

- Read every problem first and start with the one you are sure of.
- Before submitting, run the samples and one edge case of your own (smallest input, largest value).
- Use `long long` when values can pass 2^31, and check the complexity against the constraints before coding.
- Check in advance which C++ version and libraries Track offers; do not rely on the AtCoder Library.

### After the test

Record the result here, then resume the blue-rating plan from the "Next seven sessions" list in `notes/progress.md`.

## Four-week review

Every four weeks, record:

- current rating and recent performance values;
- five-contest A/B/C/D/E solve rates and median split times;
- independent solves by approximate difficulty band;
- WA/RE/TLE/CE causes;
- overdue assisted-task rewrites;
- the single largest bottleneck for the next cycle.

Advance a phase only from this evidence. Do not advance because the calendar elapsed or because a guided solution received AC.
