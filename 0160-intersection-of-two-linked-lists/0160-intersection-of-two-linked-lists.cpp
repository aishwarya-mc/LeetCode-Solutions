/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* temp = headA;
        ListNode* temp1 = headB;
        int count1=0,count2 = 0;

        while(temp!=nullptr) {
            count1++;
            temp = temp->next;
        }
        while(temp1!=nullptr) {
            count2++;
            temp1 = temp1->next;
        }
        temp = headA;
        temp1 = headB;
        
        if(count1 > count2) {
            int diff = count1-count2;
            int c = 0;
            while(c!=diff) {
                temp = temp->next;
                c++;
            }
        } else {
            int diff =count2-count1;
            int c = 0;
            while(c!=diff) {
                temp1=temp1->next;
                c++;
            }
        }
 
        while(temp1!=nullptr && temp!=nullptr && temp!=temp1) {
            temp = temp->next;
            temp1 = temp1->next;
        }

        return temp1;

    }
};