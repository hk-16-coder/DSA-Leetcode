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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        vector<int> arr1;
        vector<int> arr2;

        ListNode* temp1 = l1;
        ListNode* temp2 = l2;

        while(temp1){
            arr1.push_back(temp1->val);
            temp1 = temp1->next;
        }

        while(temp2){
            arr2.push_back(temp2->val);
            temp2 = temp2->next;
        }
        
        int carry = 0;
        int i = arr1.size() - 1;
        int j = arr2.size() - 1;

        vector<int> ans;

        while(i>=0 && j>=0){
            int sum = arr1[i] + arr2[j] + carry;
            carry = sum/10;
            ans.push_back(sum%10);
            i--; j--;
        }

        while(i>=0){
            int sum = arr1[i] + carry;
            carry = sum/10;
            ans.push_back(sum%10);
            i--;
        }

        while(j>=0){
            int sum = arr2[j] + carry;
            carry = sum/10;
            ans.push_back(sum%10);
            j--;
        }

        if(carry) ans.push_back(carry);
        int n = ans.size();
        ListNode* head = new ListNode(ans[n-1]);
        ListNode* temp = head;

        for(int i = n - 2 ; i>=0 ; i--){
            temp->next = new ListNode(ans[i]);
            temp = temp->next;
        }

        return head;
    }
};