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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        if (head == nullptr || head->next == nullptr || head->next->next == nullptr) return {-1, -1};

        ListNode *prev = head;
        ListNode *curr = head->next;
        int idx = 2, fidx = -1, pridx = -1, mindist = INT_MAX;

        while (curr->next != nullptr){
            if ((curr->val > prev->val && curr->val > curr->next->val) || (curr->val < prev->val && curr->val < curr->next->val)){
                if (fidx == -1){
                    fidx = idx;
                    pridx = idx;
                } else {
                    mindist = min(mindist, idx - pridx);
                    pridx = idx;
                }
            }
            prev = curr;
            curr = curr->next;
            idx += 1;            
        }

        if (fidx == pridx) return {-1, -1};
        else return {mindist, pridx - fidx};
    
    }
};

/*
y tuong: duyet linkedlist = 2 pointer prev & curr
1. dung bie idx dem chi so nut hien tai
2. luu 2 vi tri cuc tri: diem dau tien (fidx) va diem gan nhat (pridx)
3. khi gap diem cuc tri:
    - khoang cach gan nhat: cap nhat mindist = min(mindist, idx - prdist), roi gan pridx = idx
    - xa nhat: pridx = firdx
4. neu tim duoc it hon 2 diem, tra ve -1 -1
 */

