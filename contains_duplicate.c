#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int main() {
    int n, nums[100000];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    bool duplicate = false;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (nums[i] == nums[j]) {
                duplicate = true;
                break;
            }
        }
        if (duplicate)
            break;
    }

    if (duplicate)
        printf("true");
    else
        printf("false");

    return 0;
}