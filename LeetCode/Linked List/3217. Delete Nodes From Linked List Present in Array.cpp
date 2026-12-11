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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        ListNode dummy(0, head);

        bitset<100001> present;
        for(int i = 0; i < nums.size(); i += 1) present[nums[i]] = 1;

        ListNode *curr = &dummy;

        while(curr->next != nullptr){
            if (present[curr->next->val]) curr->next = curr->next->next;
            else curr = curr->next;
        }
        
        return dummy.next;
    }
};

//1. tao dummy tro vao head, bat dau tu dummy
//2. dung` bitset hoac. mang? danh' dau' de? danh' dau' lai. cac' so co xuat hien trong vector
//3. neu curr->next la so can dc xoa thi tro curr->next len curr->next->next, co nghia la bo qua ncurr->next
