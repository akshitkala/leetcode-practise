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
        if (head == NULL || head->next == NULL)
            return head;
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* temp = head->next;
        ListNode* prev= head;
        while (temp != NULL) {
            ListNode* temp1 = dummy;
            ListNode* nextPointer=temp->next;
            while (temp1 != temp && temp1->next->val < temp->val) {
                temp1 = temp1->next;
            }
            if (temp1->next != temp) {
                prev->next=nextPointer;
                temp->next=temp1->next;
                temp1->next=temp;
                temp=nextPointer;
            }else{
                prev=prev->next;
                temp=nextPointer;
            }
        }
        temp=dummy;
        while(temp!=NULL){
        cout<< temp->val<<" ";
            temp=temp->next;
        } 
        return dummy->next;
    }
};