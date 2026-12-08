#include <stdio.h>

/*So i will need a struct Node, one for *next and head
*/

typedef struct Node {
    int data; // this holds the data 
    int *next;
} Node;

int findTheSmallestNode(struct Node *head);

int main (void) {
    
    struct Node n3 = {30, NULL};
    struct Node n2 = {20, &n3};
    struct Node n1 = {10, &n2};

    Node *head = &n1;

    int smallestNode = findTheSmallestNode(head);

    printf("The smallest Node in the list is: %d\n",smallestNode);

    return 0;
}

int findTheSmallestNode(struct Node *head) {
    if (head == NULL) {
        printf("The list is empty");
        return -1; //want to stop it here.
    }

    // I need to assume that the current node is at head
    int minimum = head->data; //the minimum should be head where this points to the whole data
    Node *current  = head->next;  // use a helper pointer to traverse

    while(current != NULL) {
        if(current->data < minimum) { // if the current data is less than the minimum
            minimum = current->data; // then we want that the current data should be the minimum
        }

        //if not-> the current data should be next 
        current = current->next;
    }
    return minimum;
}