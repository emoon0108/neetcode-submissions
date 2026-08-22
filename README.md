# Interview practice log

[![C++ checks](https://github.com/emoon0108/neetcode-submissions/actions/workflows/ci.yml/badge.svg)](https://github.com/emoon0108/neetcode-submissions/actions/workflows/ci.yml)

A small, automatically synced record of my data-structures and algorithms practice on [NeetCode](https://neetcode.io). This is supporting evidence of fundamentals—not a substitute for the product, research, and simulation work pinned on my profile.

## Solutions

| Problem | Language | Approach | Time | Space | Verification |
| --- | --- | --- | --- | --- | --- |
| [Two Integer Sum](Data%20Structures%20%26%20Algorithms/two-integer-sum/submission-0.cpp) | C++ | One-pass complement map | `O(n)` average | `O(n)` | Duplicate values, negative values, and no-solution cases |

## Quality bar

Each indexed solution should:

- state the reasoning and complexity;
- compile independently under a modern language version;
- include focused edge-case checks; and
- pass CI with strict compiler warnings enabled.

Run the current C++ verification locally:

```bash
c++ -std=c++20 -Wall -Wextra -Werror -pedantic \
  tests/two_integer_sum_test.cpp -o /tmp/two_integer_sum_test
/tmp/two_integer_sum_test
```

New accepted submissions are synced from NeetCode. The index and tests are intentionally maintained by hand so a growing submission count does not replace explanation or verification.

## License

Original solution source code is available under the [MIT License](LICENSE). Problem statements, platform material, and third-party content are excluded as described in [ASSET-LICENSE.md](ASSET-LICENSE.md).
