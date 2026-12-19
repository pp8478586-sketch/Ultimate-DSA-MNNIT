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
        if(head==NULL||head->next==NULL)return head;
        ListNode*newHead=new ListNode(INT_MIN);
        ListNode*temp=head->next;
        newHead->next=head;
        head->next=NULL;
        while(temp){
            ListNode*newTemp=temp->next;
            ListNode*temp2=newHead;
            while(temp2->next&&temp2->next->val<temp->val){
                temp2=temp2->next;
            }
            ListNode*temp2Next=temp2->next;
            temp2->next=temp;
            temp->next=temp2Next;
            temp=newTemp;
        }
        return newHead->next;
    }
};