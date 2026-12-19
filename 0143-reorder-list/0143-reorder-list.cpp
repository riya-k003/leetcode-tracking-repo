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
    void reorderList(ListNode* head) {
        if(head == NULL || head->next == NULL) return;

        ListNode* slow = head;
        ListNode* fast = head;
        while(fast!=NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        
        ListNode* secondhalf = slow->next;
        slow->next = NULL;

        ListNode* prev = NULL;
        ListNode* curr = secondhalf;
        while(curr){
            ListNode* next = curr->next;
            curr->next = prev;
            prev= curr;
            curr = next;
        }

        ListNode* start = head;
        ListNode* alter = prev;

        while(alter){
            ListNode* temp1 = start->next;
            ListNode* temp2 = alter->next;

            start->next = alter;
            alter->next = temp1;
            start = temp1;
            alter = temp2;
        }
    }
};