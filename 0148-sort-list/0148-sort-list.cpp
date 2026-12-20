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
    ListNode* merge(ListNode* left,ListNode* right){
        if(left== NULL) return right;
        if(right==NULL) return left;
        ListNode* head=NULL;
        if(left->val > right->val){
            head=right;
            right=right->next;
        }else{
            head=left;
            left=left->next;
        }
        ListNode* curr=head;
        while(left!=NULL && right!=NULL){
            if(left->val > right->val ){
                curr->next=right;
                right=right->next;
                curr=curr->next;
            }else{
                curr->next=left;
                left=left->next;
                curr=curr->next;
            }
        }
        while(left!=NULL){
            curr->next=left;
            curr=curr->next;
            left=left->next;
        }
        while(right!=NULL){
            curr->next=right;
            curr=curr->next;
            right=right->next;
        }
        return head;
    }
    ListNode* findMiddle(ListNode* head){
        if(head==NULL || head->next==NULL) return head;
        ListNode* slow=head;
        ListNode* fast=head->next;
        while(fast!=NULL && fast->next!=NULL ){
            slow=slow->next;
            fast=fast->next->next;
        }
        return slow;
    }
    ListNode* sortList(ListNode* head) {
        if(head==NULL || head->next==NULL){
            return head;
        }
        ListNode* middle = findMiddle(head);
        // return middle;
        ListNode* left=head; 
        ListNode* right=middle->next;
        middle->next=NULL;
        ListNode* leftHead=sortList(head);
        ListNode* rightHead=sortList(right);
        
         return merge(leftHead,rightHead);
    }
};