#include <cassert>
#include <iostream>
#include <vector>

#include "../Data Structures & Algorithms/two-integer-sum/submission-0.cpp"

int main() {
    Solution solution;

    std::vector<int> basic{2, 7, 11, 15};
    assert((solution.twoSum(basic, 9) == std::vector<int>{0, 1}));

    std::vector<int> duplicates{3, 3};
    assert((solution.twoSum(duplicates, 6) == std::vector<int>{0, 1}));

    std::vector<int> negatives{-4, 8, 13, -1};
    assert((solution.twoSum(negatives, 7) == std::vector<int>{1, 3}));

    std::vector<int> no_solution{1, 2, 3};
    assert(solution.twoSum(no_solution, 20).empty());

    std::cout << "two-integer-sum: 4 cases passed\n";
}
