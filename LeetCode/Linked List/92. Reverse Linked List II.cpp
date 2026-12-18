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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode dummy(0, head);
        ListNode *prev = &dummy;

        for(int i = 0; i < left - 1; i += 1) prev = prev->next;
        ListNode *curr = prev->next;

        int m = right - left;
        while(m > 0){
            ListNode *temp = curr->next;
            curr->next = temp->next;
            temp->next = prev->next;
            prev->next = temp;
            m -= 1;
        }

        return dummy.next;
    }
};

//idea: 
//1. dat dummy truoc head de tranh truong hop left = 1, dat con tro ngay dummy
//2. cho prev len truoc left, curr = left
//3. thuc hien doi cho
