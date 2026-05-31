#include <stdbool.h>
#include <stdio.h>

bool containsDuplicate(int *nums, int numsSize) {
    if (numsSize < 2) {
        return false;
    }

    for (int i = 0; i < numsSize - 1; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] == nums[j]) {
                return true;
            }
        }
    }

    return false;
}

int main() {
    int arr[] = {};
    bool dup = containsDuplicate(arr, sizeof(arr) / sizeof(arr[0]));
    printf("The array contains duplicate elements: ");
    if (dup == true) {
        printf("True\n");
    } else {
        printf("False\n");
    }
}
