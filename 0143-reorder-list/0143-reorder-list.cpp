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
    ListNode*reverseList(ListNode*head){
        if(head==NULL||head->next==NULL)return head;
        ListNode*temp=head;
        ListNode*tail=NULL;
        while(temp){
            ListNode*nextNode=temp->next;
            temp->next=tail;
            tail=temp;
            temp=nextNode;
        }
        return tail;
    }
public:
    void reorderList(ListNode* head) {
        if(head==NULL||head->next==NULL)return ;
            ListNode*slow=head;
            ListNode*fast=head;
            while(fast&&fast->next){
                slow=slow->next;
                fast=fast->next->next;
            }
            ListNode*newList=reverseList(slow->next);
            slow->next=NULL;
            ListNode*temp1=head;
            ListNode*temp2=newList;
            while(temp1&&temp2){
                ListNode*newTemp1=temp1->next;
                ListNode*newTemp2=temp2->next;
                temp1->next=temp2;
                temp2->next=newTemp1;
                temp1=newTemp1;
                temp2=newTemp2;
            }
            

            
    }
};