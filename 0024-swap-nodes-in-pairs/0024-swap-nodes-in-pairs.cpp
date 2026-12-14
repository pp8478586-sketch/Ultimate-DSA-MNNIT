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
    ListNode* swapPairs(ListNode* head) {
        if(head==NULL)return head;
        ListNode*tail=new ListNode(-1);
        ListNode*ans=tail;
        ListNode*temp=head;
        while(temp){
            ListNode*first=temp;
            ListNode*second=temp->next;
            temp=NULL;
            if(second){
                temp=second->next;
            }
            if(second){
                second->next=first;
                first->next=NULL;
                tail->next=second;
                tail=first;
            }
            else{
                tail->next=first;
            } 
        }
        return ans->next;
    }
};