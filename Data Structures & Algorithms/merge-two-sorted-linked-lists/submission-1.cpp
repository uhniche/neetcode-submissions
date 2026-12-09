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
        ListNode* current;

        if(list1 == nullptr) return list2;
        if(list2 == nullptr) return list1;
        
        if(list1->val > list2->val){
            current = list2;
            list2 = list2->next;
        }else{
            current = list1;
            list1 = list1->next;
        }

        ListNode* to_return = current;

        while(list1 != nullptr && list2 != nullptr){
            if(list1->val > list2->val){
                current->next = list2;
                list2 = list2->next;
            }else{
                current->next = list1;
                list1 = list1->next;
            }

            current = current->next;
        }

        if(list1 ==nullptr){
            current->next = list2;
        }else{
            current->next = list1;
        }

        return to_return;
    }
};
