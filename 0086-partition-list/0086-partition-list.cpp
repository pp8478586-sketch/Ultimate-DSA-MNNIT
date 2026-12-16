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
    ListNode* partition(ListNode* head, int x) {
        if(head==NULL||head->next==NULL)return head;
        ListNode*firstHead= new ListNode(-1);
        ListNode*firstTail=firstHead;
        ListNode*secondHead=new ListNode(-1);
        ListNode*secondTail=secondHead;
        ListNode*temp=head;
        while(temp!=NULL){
            if(temp->val<x){
                firstTail->next=temp;
                firstTail=temp;
                temp=temp->next;
            }
            else{
                secondTail->next=temp;
                secondTail=temp;
                temp=temp->next;
            }
        }
        secondTail->next=NULL;
        firstTail->next=secondHead->next;
        return firstHead->next;
        
    }
};