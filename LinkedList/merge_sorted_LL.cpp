// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode() : val(0), next(nullptr) {}
//  *     ListNode(int x) : val(x), next(nullptr) {}
//  *     ListNode(int x, ListNode *next) : val(x), next(next) {}
//  * };
// //  */
// // class Solution {
// // public:
// //     ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) 
// //     {
// //         if(list1 == NULL && list2 == NULL) return NULL;
// //         if(list1 == NULL && list2 != NULL) return list2;
// //         if(list1 != NULL && list2 == NULL) return list1;
         
// //         ListNode head(0);
// //         ListNode* ll = &head;

// //         while(list1 != NULL && list2 != NULL)
// //         {
// //             if(list1->val <= list2->val)
// //             {
// //                 ll->next = list1;
// //                 ll = ll->next;
// //                 list1 = list1->next;
// //             }
// //             else
// //             {
// //                 ll->next = list2;
// //                 ll = ll->next;
// //                 list2 = list2->next;
// //             }
// //         }
// //         ll->next = list1 ? list1 : list2;
// //         return head.next;
// //     }
// // };

// // without using extra space

// class Solution
// {
//     public:
//         ListNode* mergeTwoLists(ListNode* l1, ListNode* l2)
//         {
//             if(l1 == NULL) return l2;
//             if(l2 == NULL) return l1;
//             if(l1->val > l2->val) std:swap(l1,l2);
//             ListNode* res = l1;
//             while(l1 != NULL && l2 != NULL)
//             {
//                 ListNode* temp = NULL;
//                 while(l1 != NULL && l1->val <= l2->val)
//                 {
//                     temp = l1;
//                     l1 = l1->next;
//                 }
//                 temp->next = l2;
//                 std:swap(l1,l2);
//             }
//             return res;
//         }
// };