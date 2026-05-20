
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

//删除链表的倒数第N个节点 https://leetcode.cn/problems/remove-nth-node-from-end-of-list/description/
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    struct ListNode *fast = head;
    struct ListNode *del = head;
    if (head == NULL || head->next == NULL)
    {
        return NULL;
    }
    while (n--)
    {
        fast = fast->next;
    }
   
    struct ListNode dummy;
    dummy.next = head;
    struct ListNode *prev = &dummy;
    if (fast == NULL)
    {
        struct ListNode *newhead = head->next;
        free(head);
        return newhead;
    }
    while (fast)
    {
        fast = fast->next;
        prev = del;
        del = del->next;
    }
    prev->next = del->next;
    free(del);
    return dummy.next;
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

//复制带随机指针的链表 https://leetcode.cn/problems/copy-list-with-random-pointer/description/
/**
 * Definition for a Node.
 * struct Node {
 *     int val;
 *     struct Node *next;
 *     struct Node *random;
 * };
 */

struct Node* SLTBuyNode(int x)
{
    struct Node *node = (struct Node*)malloc(sizeof(struct Node));
    node->next = NULL;
    node->val = x;
    node->random = NULL;
    return node;
}

struct Node* copyRandomList(struct Node* head) {
	struct Node *OSLT = head;
    if (head == NULL)
    {
        return NULL; 
    }
    while (OSLT)
    {
        struct Node *copy = SLTBuyNode(OSLT->val);
        copy->next = OSLT->next;
        OSLT->next = copy;
        OSLT = copy->next;
    }
    struct Node *cur = head;
    while (cur)
    {
        struct Node *copy = cur->next;
        if (cur->random != NULL)
        {
            copy->random = cur->random->next;
        }
        cur = copy->next;
    }
	struct Node *ret = head->next;
    cur = head;
    while (cur)
    {
        struct Node *CSLT = cur->next;
        cur->next = CSLT->next;
        if (CSLT->next)
        {
            CSLT->next = CSLT->next->next;
        }
        cur = cur->next;
    }
    return ret;
}

//两数相加 https://leetcode.cn/problems/add-two-numbers/description/
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
        struct ListNode *head = NULL, *tail = NULL;
        int carry = 0;
        while (l1 || l2)
        {
            int n1 = l1 ? l1->val : 0;
            int n2 = l2 ? l2->val : 0;
            if (n1 + n2 + carry >= 10)
            {
                carry = 1;
            }
            else
            {
                carry = 0;
            }
            int sum = n1 + n2 + carry;
            if (head == NULL)
            {
                head = tail = (struct ListNode*)malloc(sizof(struct ListNode));
                tail->val = sum % 10;
                tail->next = NULL;
            }
            else
            {
                tail->next = (struct ListNode*)malloc(sizeof(struct ListNode));
                tail = tail->next;
                tail->val = sum % 10;
            }
            carry = sum / 10;
            if (l1)
            {
                l1 = l1->next;
            }
            if (l2)
            {
                l2 = l2->next;
            }
        }
        if (carry)
        {
            tail->next = (struct ListNode*)malloc(sizeof(struct ListNode));
            tail = tail->next;
            tail->val = 1;
            tail->next = NULL;
        }      
        return head;
}

//两两交换链表中的节点 https://leetcode.cn/problems/swap-nodes-in-pairs/description/
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* swapPairs(struct ListNode* head) {
   
    if (head == NULL || head->next == NULL)
    {
        return head;
    }
    struct ListNode dummy;
    dummy.next = head;
    struct ListNode *prev = &dummy;
    while (prev->next && prev->next->next)
    {
        struct ListNode *first = prev->next;
        struct ListNode *second = first->next;
        first->next = second->next;
        second->next = first;
        prev->next = second;
        prev = first;
    }
    return dummy.next;
}

//旋转链表 https://leetcode.cn/problems/rotate-list/description/
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* rotateRight(struct ListNode* head, int k) {
    if (head == NULL || head->next == NULL || k == 0)
    {
        return head;
    }
    int lenght = 0;
    struct ListNode *cur = head;
    while (cur)
    {
        cur = cur->next;
        ++lenght;
    }
    k = k % lenght;
    if (k == 0)
    {
        return head;
    }
    int move = lenght - k;
    struct ListNode *newtail = head;
    struct ListNode *newhead = head;
    while (move--)
    {
        newhead = newhead->next;
    }
    struct ListNode *link = newhead;
    while (newtail->next != newhead)
    {
        newtail = newtail->next;
    }
    newtail->next = NULL;
    while (link->next)
    {
        link = link->next;
    }
    link->next = head;
    return newhead;
}

//删除链表中的重复元素 https://leetcode.cn/problems/remove-duplicates-from-sorted-list/description/
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* deleteDuplicates(struct ListNode* head) {
    if (head == NULL || head->next == NULL)
    {
        return head;
    }
    struct ListNode *cur = head;
    struct ListNode *del = cur->next;
    while(del)
    {
        while(del->val == cur->val)
        {
            cur->next = del->next;
            free(del);
            del = cur->next;
            if(del == NULL)
                break;
        }
        cur = cur->next;
        if(cur != NULL)
            del = cur->next;
    }
    return head;
}

//删除链表中的重复元素 II https://leetcode.cn/problems/remove-duplicates-from-sorted-list-ii/description/
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* deleteDuplicates(struct ListNode* head) {
    struct ListNode dummy;
    dummy.next = head;
    struct ListNode *prev = &dummy;
    struct ListNode *cur = head;
    while(cur && cur->next)
    {
        if(cur->val == cur->next->val)
        {
            int delval = cur->val;
            struct ListNode *del;
            while (cur && cur->val == delval)
            {
                del = cur;
                cur = cur->next;
                free(del);
            }
            prev->next = cur;
        }
        else
        {
            prev = cur;
            cur = cur->next;
        }
    }
    return dummy.next;
}

//反转链表 II https://leetcode.cn/problems/reverse-linked-list-ii/description/
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* reverseBetween(struct ListNode* head, int left, int right) {
    if (head == NULL || head->next == NULL)
    return head;
    struct ListNode dummy;
    dummy.next = head;
    struct ListNode *prev = &dummy;
    for (int i = 1; i < left; i++)
    {
        prev = prev->next;
    }
    struct ListNode *node = prev->next;
    for (int i = left; i < right; i++)
    {
        struct ListNode *next = node->next;
        node->next = next->next;
        next->next = prev->next;
        prev->next = next;
    }
    return dummy.next;
}


