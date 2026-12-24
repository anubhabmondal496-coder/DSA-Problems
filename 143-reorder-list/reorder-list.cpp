class Solution {
public:
    void reorderList(ListNode* head) {
        if(head == NULL || head->next == NULL) return;

        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != NULL && fast->next != NULL && fast->next->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* head2 = slow->next;
        slow->next = NULL;

        ListNode* prev = NULL;
        ListNode* curr = head2;
        ListNode* next = NULL;

        while(curr != NULL) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        head2 = prev;

        ListNode* st = head;
        ListNode* end = head2;
        ListNode* next1 = head->next;
        ListNode* next2 = head2->next;
        
        while(end != NULL){
            next1 = st->next;
            next2 = end->next;
            st->next = end;
            end->next = next1;
            st = next1;
            end = next2;
        }
    }
};