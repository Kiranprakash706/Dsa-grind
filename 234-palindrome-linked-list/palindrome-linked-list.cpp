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
ListNode* reversealist(ListNode* head){
    if(head==NULL|| head->next==NULL){
        return head;
    }
    ListNode* curr=reversealist(head->next);
    head->next->next=head;
    head->next=NULL;
    return curr;
}
    bool isPalindrome(ListNode* head) {
        if(head==NULL|| head->next==NULL){
            return  true;
        }
        ListNode* fast=head;
        ListNode*slow=head;
        while(fast->next!=NULL){
            fast=fast->next;
            slow=slow->next;
            if(fast->next){
                fast=fast->next;
            }
        }
        ListNode* temp=reversealist(slow);
        while(temp!=NULL){
            if(head->val!=temp->val){
                return false;
            }
            head=head->next;
            temp=temp->next;
        }
        return true;

    }
};