//Author: Phat Tran
//All my info: https://phattvh.is-not-a.dev


/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val-(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverseEvenLengthGroups(ListNode* head) {
        int grlen = 2;
        ListNode *prev = head;

        while (prev->next != nullptr){
            ListNode *curr = prev;
            int count = 0;

            for(int i = 0; i < grlen; i += 1) 
                if (curr->next != nullptr) {
                    curr = curr->next;
                    count += 1;
                }

            if (count % 2 != 0) prev = curr;
            else {
                ListNode *start = prev->next;
                ListNode *p_prev = curr->next;
                ListNode *p_curr = start;

                for(int i = 0; i < count; i += 1){
                    ListNode *p_next = p_curr->next;
                    p_curr->next = p_prev;
                    p_prev = p_curr;
                    p_curr = p_next;
                }

                prev->next = p_prev;
                prev = start;
            }

            grlen += 1;
        }

        return head;
    }
};

/*
 Y tuong: Duyet danh sach theo tung nhom 
 1. Nhom 1 luon co 1 phan tu (le) nen giu nguyen. Bat dau xet tu nhom 2 (grlen = 2)
    voi con tro prev dung o node cuoi cung cua nhom truoc do (ban dau prev = head).
 2. Voi moi nhom, cho curr di tiep toi da grlen buoc (dung neu het list) de dem
    so node thuc te (count) cua nhom do (tranh bay nhom cuoi bi thieu phan tu).
 3. Kiem tra tinh chan/le cua count:
    - Neu count le: khong dao, cap nhat prev = curr de chuyen sang nhom sau.
    - Neu count chan: luu start = prev->next (se thanh cuoi nhom sau khi dao),
      dung 3 con tro dao nguoc count node (cho p_prev tro san toi curr->next
      de tu dong noi duoi), noi prev->next = p_prev va cap nhat prev = start.
 4. Tang grlen len 1 sau moi nhom cho den khi duyet het danh sach.
 */

