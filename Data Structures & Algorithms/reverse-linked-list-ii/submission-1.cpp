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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        vector<int> arr;
        ListNode* curr = head;

        for(int i =1;i<left;i++){
            curr = curr->next;
        }

        ListNode* start = curr;

        for(int i = left;i<=right;i++){
            arr.push_back(curr->val);
            cout << "Pushed: " << curr->val<<"\n";
            curr = curr->next;
        }

        curr = start;

        int idx = right-left;

        for(int i = idx;i>=0;i--){
            curr->val = arr[i];
            curr= curr->next;
        }

        return head;
    }
};