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
    ListNode* doubleIt(ListNode* head) {
        if (head->val >= 5) {
            ListNode *dummy = new ListNode(0, head);
            head = dummy;
        }

        ListNode *curr = head;
        while(curr != nullptr){
            curr->val = curr->val * 2 % 10;
            if (curr->next != nullptr && curr->next->val >= 5) curr->val += 1;
            curr = curr->next;
        }

        return head;
    }
};
/*
 Y tuong: Duyet lan tu trai sang phai
 - Nhan xet: Khi nhan 1 chu so voi 2, phan nho (carry) day sang hang ben trai 
   chi co the la 1 (neu chu so sau >= 5) hoac 0 (neu chu so sau < 5).
 - Buoc 1: Neu head->val >= 5, phep nhan se lam tang them 1 chu so o dau.
   Chen them node 0 vao truoc head va cap nhat lai head.
 - Buoc 2: Duyet tu head den cuoi danh sach:
   + Lay hang don vi cua gia tri hien tai sau khi nhan 2: (curr->val * 2) % 10.
   + Nhin truoc sang node ke tiep (curr->next): neu ton tai va co gia tri >= 5 
    thi cong them 1 (phan nho) vao node hien tai.
 */
