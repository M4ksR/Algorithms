/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
private:
    ListNode* merge(ListNode* left, ListNode* right) {
        ListNode head;
        ListNode* curr = &head;

        while (left != nullptr && right != nullptr) {
            if (left->val <= right->val) {
                curr->next = left;
                left = left->next;
            }
            else {
                curr->next = right;
                right = right->next;
            }
            curr = curr->next;
        }

        curr->next = (left == nullptr) ? right : left;

        return head.next;
    }

public:
    ListNode* sortList(ListNode* head) {
        if (head == nullptr || head->next == nullptr) return head;

        ListNode* slow = head;
        ListNode* fast = head;

        while (fast->next != nullptr && fast->next->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* left = head;
        ListNode* mid = slow;
        ListNode* right = mid->next;

        mid->next = nullptr;
        
        ListNode* correctLeft = sortList(left);
        ListNode* correctRight = sortList(right);

        ListNode* result = merge(correctLeft, correctRight);

        return result;
    }
};