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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* head= new ListNode();
        ListNode* temp=head;
        int v1,v2,carry=0;
        while(
            l1!=NULL||
            l2!=NULL||
            !(carry==0)
        ){
            if(l1!=NULL){
                v1=l1->val;
                l1=l1->next;
            }
            else{
                v1=0;
            }

            if(l2!=NULL){
                v2=l2->val;
                l2=l2->next;
            }
            else{
                v2=0;
            }  

            head->next= new ListNode((v1+v2+carry)%10);
            carry=(v1+v2+carry)/10;
            head=head->next;

        }
        return temp->next;
    }
};
