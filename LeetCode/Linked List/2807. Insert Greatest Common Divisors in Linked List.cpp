//Author: Phat Tran
//All my info: https://phattvh.is-not-a.dev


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
public:
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode *curr = head;

        while (curr != nullptr && curr->next != nullptr){
            int g = gcd(curr->val, curr->next->val);
            ListNode *temp = new ListNode(g,curr->next);

            curr->next = temp;
            curr = temp->next;
        }

        return head;
    }
};

//idea: tim gcd cua curr & curr->next, sau do tao node moi chua gia tri g roi chen vao giua la xong
