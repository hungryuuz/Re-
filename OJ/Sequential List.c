
//OJ:合并两个有序数组 https://leetcode.cn/problems/merge-sorted-array/description/
void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    int l1 = m - 1;
    int l2 = n - 1;
    int l3 = nums1Size - 1;
    while (l1 >= 0 && l2 >= 0)
    {
        if (nums1[l1] < nums2[l2])
        {
            nums1[l3--] = nums2[l2--];
        }
        else
        {
            nums1[l3--] = nums1[l1--];
        }
    }
    while (l2 >= 0)
    {
        nums1[l3--] = nums2[l2--];
    }
}

//移除元素 https://leetcode.cn/problems/remove-element/description/
int removeElement(int* nums, int numsSize, int val) {
    int left = 0, right = 0;
    for (right = 0; right < numsSize; right++)
    {
        if (nums[right] != val)
        {
            nums[left++] = nums[right];
        }
    }
    return left;
}
