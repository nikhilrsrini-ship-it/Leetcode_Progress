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
    void mergeLists(ListNode* head1,ListNode*head2){
        while(head2){
            ListNode* temp1 = head1->next ;
            ListNode* temp2 = head2->next ;
            head1->next = head2;
            head2->next = temp1;
            head1 = temp1;
            head2 = temp2;
        }
    }
    void reorderList(ListNode* head) {
        ListNode* slow =  head;
        ListNode* fast = head;
        while(fast->next && fast->next->next){
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* second = slow->next;
        slow->next = nullptr;
        //reversing the second LL
        ListNode* curr = second;
        ListNode*prev = nullptr;
        while(curr){
            ListNode* temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }
        ListNode* secondhead = prev;
        mergeLists(head,secondhead);//the last element is the head of 2nd LL;

    }
};