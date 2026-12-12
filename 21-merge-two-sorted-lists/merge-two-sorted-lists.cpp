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
        ListNode* l1= list1;
        ListNode* l2= list2;
        ListNode* dummy= new ListNode(0);
        ListNode* temp = dummy;

        while (l1!=nullptr || l2!= nullptr){
            int val1= l1?l1->val:1000;
            int val2= l2?l2->val:1000;
            if (val1 <=val2){
                temp->next = l1;
                l1= l1->next;
            }
            else{
                temp->next = l2;
                l2=l2->next;

            }
            temp= temp->next;
        
            
        }
        

        return dummy ->next;
        
        
    }
};