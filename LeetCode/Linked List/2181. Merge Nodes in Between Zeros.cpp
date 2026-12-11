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
    ListNode* mergeNodes(ListNode* head) {
        ListNode *modify = head->next;
        ListNode *nextsum = head->next;

        while(modify != nullptr){
            int sum = 0;
            while(nextsum->val != 0){
                sum += nextsum->val;
                nextsum = nextsum->next;
            }

            modify->val = sum;
            nextsum = nextsum->next;
            modify->next = nextsum;

            modify = modify->next;
        }
        
        return head->next;
    }
};

//[0,3,1,0,4,5,2,0]
//[4, 11]

//idea: dung modify luu tru vi tri bat dau, cho nextsum chay den khi nextsum->val = 0 thi luu nextsum vao modify (nghia la luu vao vi tri 1)
//luu modify.next = nextsum(nghia la bo qua moi gia tri da tinh')
