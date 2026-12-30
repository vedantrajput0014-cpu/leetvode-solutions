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
    ListNode* removeNthFromEnd(ListNode* &head, int n) {
        ListNode* t=head;
        int count=0;
        
        while(t!=NULL){
            count++;
            t=t->next;
        }
        if(count==n){
    return head->next;
}
        if(head->next==NULL){
            return head->next;
        }
        ListNode* temp=head;
        int x=count-n-1;
        for(int i=0;i<x;i++){
            temp=temp->next;
        }
        ListNode* tempp= head;
        tempp=temp->next->next;
        temp->next=tempp;
        return head;
    }
};