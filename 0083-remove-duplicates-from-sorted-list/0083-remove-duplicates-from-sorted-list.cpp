
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {

       

    if(head == NULL){
        return head;
    }

    ListNode* temp = head;

    while(temp->next != NULL){

        ListNode* b = temp->next;
        ListNode* a = temp->next->next;

        if(temp->val== b->val){
            temp->next = a;
            delete b;
        }
        else{
            temp = temp->next;
        }
    }
    return head;
}
};