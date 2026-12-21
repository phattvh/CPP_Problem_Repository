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
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int> ans;
        stack<int> index;

        ListNode *curr = head;
        while(curr != nullptr){
            ans.push_back(curr->val);
            curr = curr->next;
        }

        for(int i = 0; i < ans.size(); i += 1){
            while(!index.empty() && ans[i] > ans[index.top()]){
                ans[index.top()] = ans[i];
                index.pop();
            }
            index.push(i);
        }

        while(!index.empty()) {
            ans[index.top()] = 0;
            index.pop();
        }

        return ans;
    }
};

//idea: chuyen toan bo thanh mang, sau do xet: 
// - dung stack luu index cua cac phan tu dang cho tim so lon hon phia sau
// - duyet mang tu trai sang phai: neu ans[i] > ans[index.top()] thi ans[i] la dap an cua vi tri index.top() -> ghi de ans[index.top()] = ans[i] va pop() khoi stack
// - day chi so i hien tai vao stack de tiep tuc cho
// - sau vong lap, cac chi so con lai trong stack khong co so lon hon phia sau -> gan gia tri tai cac vi tri do trong ans bang 0

