//Author: Phat Tran
//All my info: https://phattvh.is-not-a.dev


/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        ListNode *slow = head;
        ListNode *fast = head;

        while (fast != nullptr && fast->next != nullptr){
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast){
                slow = head;
                while(slow != fast){
                    slow = slow->next;
                    fast = fast->next;
                }
                return slow;
            }
        }

        return nullptr;
    }
};

//1. Khoi tao slow va fast, cho slow va fast di, neu fast cham nullptr -> khong co chu trinh, neu slow == fast -> co chu trinh
//2. Giu nguyen fast tai diem gap nhau, dua slow ve lai head, cho ca 2 di moi lan 1 buoc, diem gap nhau la node bat dau chu trinh.

