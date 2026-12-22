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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        ListNode* head=new ListNode();
        ListNode* retv=head;
        int v1,v2;

        while((list1!=NULL)||(list2!=NULL)){

            v1=(list1!=NULL)?list1->val:101;
            v2=(list2!=NULL)?list2->val:101;

            if(v1<v2){
                head->next=new ListNode(v1);
                list1=list1->next;
            }
            else if(v1>v2){
                head->next=new ListNode(v2);
                list2=list2->next;
            }
            else {
                head->next=new ListNode(v2);
                list2=list2->next;

            }
            
            head=head->next;

        }
        return retv->next;
    }
};
