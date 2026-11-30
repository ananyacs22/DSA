#include <stdbool.h>

bool isNonDecreasing(int* nums, int size) {
    for (int i = 1; i < size; i++) {
        if (nums[i] < nums[i - 1]) {
            return false;
        }
    }
    return true;
}

int minimumPairRemoval(int* nums, int numsSize) {
    int operations = 0;

    while (!isNonDecreasing(nums, numsSize)) {
        // Initialize with the leftmost pair directly
        int minSum = nums[0] + nums[1];
        int minIdx = 0;

        for (int i = 1; i < numsSize - 1; i++) {
            int pairSum = nums[i] + nums[i + 1];
            if (pairSum < minSum) {
                minSum = pairSum;
                minIdx = i;
            }
        }

        nums[minIdx] = minSum;
        for (int i = minIdx + 1; i < numsSize - 1; i++) {
            nums[i] = nums[i + 1];
        }

        numsSize--;
        operations++;
    }

    return operations;
}
