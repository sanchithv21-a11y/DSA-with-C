#include <stdlib.h>

int* nextGreaterElement(int* nums1, int nums1Size,
                        int* nums2, int nums2Size,
                        int* returnSize) {
    int nextGreater[10001];
    for (int i = 0; i <= 10000; i++) {
        nextGreater[i] = -1;
    }

    int* stack = malloc(sizeof(int) * nums2Size);
    int top = 0;

    for (int i = 0; i < nums2Size; i++) {
        while (top > 0 && stack[top - 1] < nums2[i]) {
            nextGreater[stack[--top]] = nums2[i];
        }
        stack[top++] = nums2[i];
    }
    free(stack);

    int* result = malloc(sizeof(int) * nums1Size);
    for (int i = 0; i < nums1Size; i++) {
        result[i] = nextGreater[nums1[i]];
    }

    *returnSize = nums1Size;
    return result;
}
    