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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(head==NULL||head->next==NULL)return head;
        int count=0;
        ListNode*newHead=new ListNode(-1);
        ListNode*temp=newHead;
        newHead->next=head;
        while(temp&&count<left-1){
            count++;
            temp=temp->next;
        }
        ListNode*firstTail=temp;
        temp=temp->next;
        count=0;
        ListNode*tail=NULL;
        ListNode*tempHead=NULL;
        while(temp&&count<=(right-left)){
            ListNode*first=temp;
            if(tail==NULL)tail=first;
            ListNode*second=(temp)?temp->next:NULL;
            first->next=tempHead;
            tempHead=first;
            temp=second;
            count++;
        }
        tail->next=temp;
        firstTail->next=tempHead;
        return newHead->next;

    }
};