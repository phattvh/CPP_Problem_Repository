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
    ListNode* insertionSortList(ListNode* head) {
        if (head == nullptr || head->next == nullptr) return head;

        ListNode dummy(0, head);
        ListNode *lst = head;
        ListNode *curr = head->next;

        while (curr != nullptr){
            if (lst->val <= curr->val) lst = lst->next;
            else{
                ListNode *prev = &dummy;
                while (prev->next->val <= curr->val) prev = prev->next;
                lst->next = curr->next;
                curr->next = prev->next;
                prev->next = curr;
            }
            curr = lst->next;
        }

        return dummy.next;
    }
};

// 1. Dung dummy tro vao head de dong nhat thao tac chen dau va chen giua.
// 2. Duy tri: lst (duoi^ cua vung da sap xep) va curr (nut dang xet sau lst).
// 3. Voi moi curr:
//    - Neu lst->val <= curr->val: da dung thu tu -> dich lst len 1 buoc.
//    - Neu nguoc lai: dung `prev` duyet tu `dummy` de tim nut dung ngay truoc vi tri can chen (`prev->next->val > curr->val`), sau do be noi con tro de tach `curr` khoi sau `lst` va chen vao sau `prev`.
// 4. Cap nhat `curr = lst->next` cho vong lap tiep theo.

