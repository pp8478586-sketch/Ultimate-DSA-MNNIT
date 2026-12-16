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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head==NULL||head->next==NULL)return head;
        ListNode*newNode= new ListNode(-1);
        ListNode*tail=newNode;
        ListNode*temp=head;
        ListNode*prev=NULL;
        ListNode*forward=NULL;
        while(temp!=NULL){
            forward=temp->next;
            if((forward&&forward->val==temp->val)||(prev&&prev->val==temp->val)){
                prev=temp;
                temp=temp->next;
            }
            else{
                tail->next=temp;
                tail=temp;
                temp=temp->next;
            }
            
        }
        tail->next=NULL;
        return newNode->next;
    }
};