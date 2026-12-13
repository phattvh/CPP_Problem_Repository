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
    ListNode* removeNodes(ListNode* head) {
        ListNode *nextn = nullptr;
        ListNode *prev = nullptr;
        ListNode *curr = head;

        while (curr != nullptr){
            nextn = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextn;
        }

        ListNode *revhead = prev;
        int maxv = prev->val;
        curr = revhead->next;

        while (curr != nullptr){
            if (curr->val >= maxv){
                maxv = curr->val;
                prev = curr;
                curr = curr->next;
            } else{
                prev->next = curr->next;
                curr = curr->next;
            }
        }

        curr = revhead;
        prev = nullptr;
        while (curr != nullptr){
            nextn = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextn;
        }

        return prev;

    }
};

// Dao nguoc danh sach lien ket
// Loc cac node nho hon gia tri lon nhat ben phai, neu curr>maxval thi cap nhat maxv, neu khong thi xoa node do
// Dao nguoc danh sach lan 2 de khoi phuc thu tu ban dau
