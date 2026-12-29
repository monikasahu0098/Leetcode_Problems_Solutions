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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp=head;
        for(int i=0;i<n;i++){
            temp=temp->next;
        }
        if(temp==NULL){
            return head->next;
        }
        ListNode* prev=head;
        while(temp != NULL && temp->next != NULL){
            prev=prev->next;
            temp=temp->next;
        }
        prev->next=prev->next->next;
        return head;
    }
};

// class Solution {
// public:
//     int cntNode(ListNode* head){
//         int cnt=0;
//         ListNode* temp=head;
//         while(temp != NULL){
//             cnt++;
//             temp=temp->next;
//         }
//         return cnt;
//     }
//     ListNode* removeNthFromEnd(ListNode* head, int n) {
//         int total=cntNode(head);
//         if(n==total){
//             return head->next;
//         }
//         int travel_front=total-n;

//         ListNode* temp=head;
//         ListNode* prev=NULL;
//         while(travel_front--){
//             prev=temp;
//             temp=temp->next;
//         }
//         prev->next=temp->next;
//         return head;
//     }
// };