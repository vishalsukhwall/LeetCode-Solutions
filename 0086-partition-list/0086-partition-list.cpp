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
    ListNode* partition(ListNode* head, int x) {
        ListNode* small = new ListNode(0 , NULL);
        ListNode* big = new ListNode(0 , NULL);
        ListNode* slist = small;
        ListNode* blist = big;

        while(head != NULL){
            if(head->val < x){
                slist->next = head;
                slist = slist->next;
            }
            else{
                blist->next = head;
                blist = blist->next;
            }

            head = head->next;
        }

        slist->next = big->next;
        blist->next = NULL;

        ListNode* result = small->next;
        delete small;
        delete big;

        return result;
    }
};