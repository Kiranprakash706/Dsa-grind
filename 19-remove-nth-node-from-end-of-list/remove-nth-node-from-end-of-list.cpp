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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
       if(head->next==NULL && n==1){
        return NULL;
       }
       ListNode* temp=head;
       if(n==1){
            while(temp->next->next!=NULL){
                temp=temp->next;
            }
            ListNode* tempo=temp->next;
            temp->next=tempo->next;
            tempo->next=NULL;
            return head;
       }
       temp=head;
        int len=0;

        while(temp!=NULL){
            len++;
            temp=temp->next;
        }
        len=len-n-1;
        if(len<0){
            return head->next;
        }
        temp=head;
        while(len--){
            temp=temp->next;
        }
        ListNode* tempo=temp->next;
        temp->next=tempo->next;
        tempo->next=NULL;
        return head;
        
        
    }
};