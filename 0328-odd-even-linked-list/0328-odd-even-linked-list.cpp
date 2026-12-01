class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
        if (!head) return head;

        vector<int> entering;
        vector<int> odd;
        vector<int> even;

        ListNode* temp = head;

        while (temp != NULL) {
            entering.push_back(temp->val);
            temp = temp->next;
        }

        for (int i = 0; i < entering.size(); i++) {
            if (i % 2 == 0)
                odd.push_back(entering[i]);
            else
                even.push_back(entering[i]);
        }

        vector<int> ans;

        for (int x : odd)
            ans.push_back(x);

        for (int x : even)
            ans.push_back(x);

        temp = head;
        int i = 0;

        while (temp != NULL) {
            temp->val = ans[i++];
            temp = temp->next;
        }

        return head;
    }
};