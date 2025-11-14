#include <stdio.h>
#include <stdlib.h>

// Definition for singly-linked list.
struct ListNode {
    int val;
    struct ListNode *next;
};

// --------------------------------------
// Calculate length
// --------------------------------------
int lenCal(struct ListNode* head){
    if(!head){return 0;}

    int c = 0;
    struct ListNode* temp = head;
    
    while(temp){
        c++;
        temp = temp->next;
    }
    return c;
}

// --------------------------------------
// Remove Nth node from end (YOUR LOGIC)
// --------------------------------------
struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {

    struct ListNode dumm;
    struct ListNode* current = &dumm;
    current->next = head;

    int lent = lenCal(head);   // FIXED (you had lenCal(current))
    int pos = lent - n;

    for(int i = 0 ; i < pos-1 ; i++){
        current = current->next;
    }

    // delete node
    current->next = (current->next)->next;

    return dumm.next;
}

// --------------------------------------
// Helper: create new node
// --------------------------------------
struct ListNode* newNode(int val) {
    struct ListNode* n = (struct ListNode*)malloc(sizeof(struct ListNode));
    n->val = val;
    n->next = NULL;
    return n;
}

// --------------------------------------
// Print the list
// --------------------------------------
void printList(struct ListNode* head){
    struct ListNode* t = head;
    while(t){
        printf("%d ", t->val);
        t = t->next;
    }
    printf("\n");
}

// --------------------------------------
// MAIN for debugging
// --------------------------------------
int main() {

    // Create list: 1 -> 2 -> 3 -> 4 -> 5
    struct ListNode* head = newNode(1);
    head->next = newNode(2);
    head->next->next = newNode(3);
    head->next->next->next = newNode(4);
    head->next->next->next->next = newNode(5);

    printf("Original List: ");
    printList(head);

    int n = 2; // remove 2nd from end (removes 4)
    head = removeNthFromEnd(head, n);

    printf("After removal: ");
    printList(head);

    return 0;
}
