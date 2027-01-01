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
    ListNode* frequenciesOfElements(ListNode* head) {
        unordered_map<int, int> freq;

        while (head) {
            freq[head->val]++;

            head = head->next;
        }

        ListNode* p = nullptr;
        for (unordered_map<int, int>::iterator it = freq.begin();
             it != freq.end(); ++it) {
            p = new ListNode(it->second, p);
        }

        return p;
    }
};
