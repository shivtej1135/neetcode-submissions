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
        int count = 1;
        if(head==NULL || left == right){
            return head;
        }
        ListNode* temp = head;
        ListNode* prev =NULL;
        while(count<left){
            prev = temp;
            temp = temp->next;
            count++;
        }
        ListNode* curr = temp;
        ListNode* next = NULL;
        ListNode* con = prev;
        while(count<=right){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
            count++;
        }
        if(con!=NULL){
            con->next = prev;
        }else{
            head = prev;
        }
        temp->next = curr;
        return head;

    }
};