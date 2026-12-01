// Create and traverse — build from input
// Read n integers and build a list by inserting each one at the end. Print the list.
// INPUT 4 / 10 20 30 40 OUTPUT 10 -> 20 -> 30 -> 40 -> NULL

#include<stdio.h>
#include<stdlib.h>
struct Node {
    int data;
    struct Node *next; // pointer to the next node
};

void main(){
    struct Node* n1,n2,n3,n4,n5,n6;
    n1 = malloc(sizeof(struct Node));
    n2 = malloc(sizeof(struct Node));
    n3 = malloc(sizeof(struct Node));
}
