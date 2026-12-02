class Solution {
public:
    ListNode* sortList(ListNode* head) {
        if(!head || !head->next)
            return head;

        vector<int> v;

        ListNode* curr = head;

        while(curr) {
            v.push_back(curr->val);
            curr = curr->next;
        }

        sort(v.begin(),v.end());

        curr = head;

        for(int x : v) {
            curr->val = x;
            curr = curr->next;
        }

        return head;
    }
};