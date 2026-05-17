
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

//反转链表 https://leetcode.cn/problems/reverse-linked-list/description/
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* reverseList(struct ListNode* head) {
    if (head == NULL || head->next == NULL)
    {
        return head;
    }
    struct ListNode *prev = head;
    struct ListNode *next = head;
    struct ListNode *cur = NULL;
    while (prev)
    {
        next = prev->next;
        prev->next = cur;
        cur = prev;
        prev = next;
    }
    return cur;
}

//移除链表元素 https://leetcode.cn/problems/remove-linked-list-elements/description/
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeElements(struct ListNode* head, int val) {
    struct ListNode dummy = {0, head};
    struct ListNode *cur = &dummy;
    while (cur->next)
    {
        struct ListNode *next = cur->next;
        if (next->val == val)
        {
            cur->next = next->next;
            free(next);    
        }
        //如果不删除当前节点，则继续往下走
        else 
        cur = cur->next;
    }
    return dummy.next;
}

//链表的倒数第k个节点 https://leetcode.cn/problems/kth-node-from-end-of-list/description/
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
int kthToLast(struct ListNode* head, int k) {
    struct ListNode *fast = head;
    struct ListNode *slow = head;
    while (k--)
    {
        fast = fast->next;
    }
    while(fast)
    {
        fast = fast->next;
        slow = slow->next;
    }
    return slow->val;
}


//链表相交 https://leetcode.cn/problems/intersection-of-two-linked-lists/description/
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode *getIntersectionNode(struct ListNode *headA, struct ListNode *headB) {
    struct ListNode *l1 = headA;
    struct ListNode *l2 = headB;
    int c1 = 0, c2 = 0;
    while (l1)
    {
        l1 = l1->next;
        c1++;
    }
    while (l2)
    {
        l2 = l2->next;
        c2++;
    }
    if (c1 > c2)
    {
        int k = c1 - c2;
        while (k--)
        {
            headA = headA->next;
        }
    }
    if (c1 < c2)
    {
        int k = c2 - c1;
        while (k--)
        {
            headB = headB->next;
        }
    }
    while (headA && headB)
    {
        if (headA == headB)
        {
            return headA;
        }
        headA = headA->next;
        headB = headB->next;
    }
    return NULL;
}

//链表分割 https://leetcode.cn/problems/partition-list/description/
/*
struct ListNode {
    int val;
    struct ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};*/
class Partition {
public:
    ListNode* partition(ListNode* pHead, int x) {
        struct ListNode lesshead = (0, NULL);
        struct ListNode greathead = (0, NULL);
        struct ListNode *lesstail = &lesshead;
        struct ListNode *greattail = &greathead;
        struct ListNode *cur = pHead;
        while (cur)
        {
            if (cur->val < x)
            {
                lesstail->next = cur;
                lesstail = lesstail->next;
            }
            else {
            greattail->next = cur;
            greattail = greattail->next;
            }
            cur = cur->next;
        }
        lesstail->next = greathead.next;
        //最后一个节点的next要置空，否则会形成环
        greattail->next = NULL;
        return lesshead.next;
    }
};

//链表是否有环 https://leetcode.cn/problems/linked-list-cycle/description/
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
bool hasCycle(struct ListNode *head) {
    struct ListNode *slow = head;
    struct ListNode *fast = head;
    while (fast && fast->next)
    {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast)
        {
            return true;
        }
    }
    return false;
}


//链表入口节点 https://leetcode.cn/problems/linked-list-cycle-ii/description/
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode *detectCycle(struct ListNode *head) {
    struct ListNode *slow = head;
    struct ListNode *fast = head;
    if (head == NULL || head->next == NULL)
    return NULL;
    while (fast && fast->next)
    {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast)
        {
            break;
        }
    }
    if (fast == NULL || fast->next == NULL)
    return NULL;
    struct ListNode *meet = slow;
    while (head)
    {
        if (head == meet)
        {
            return head;
        }
        head = head->next;
        meet = meet->next;
    }
    return NULL;
}