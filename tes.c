// Program 1: Floyd-Warshall - Final cheapest fare matrix
#include <stdio.h>

#define INF 9999

int main() {
    int cost[4][4] = {
        {0, 5, INF, 10},
        {INF, 0, 3, INF},
        {INF, INF, 0, 1},
        {INF, INF, INF, 0}
    };

    int i, j, k;

    for (k = 0; k < 4; k++) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {

                if (cost[i][k] != INF && cost[k][j] != INF) {
                    if (cost[i][k] + cost[k][j] < cost[i][j]) {
                        cost[i][j] = cost[i][k] + cost[k][j];
                    }
                }

            }
        }
    }

    printf("Final cheapest fare matrix:\n");

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (cost[i][j] == INF) {
                printf("%5s", "INF");
            }
            else {
                printf("%5d", cost[i][j]);
            }
        }
        printf("\n");
    }

    return 0;
}

/*
================================================================
Program 2: Binary Search Tree (BST) - insert, inorder, preorder,
postorder and search
================================================================

#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node *root = NULL;

struct node* insert(struct node *root, int value) {
    if (root == NULL) {
        struct node *newnode;

        newnode = (struct node *)malloc(sizeof(struct node));

        newnode->data = value;
        newnode->left = NULL;
        newnode->right = NULL;

        return newnode;
    }
    else {
        if (value < root->data) {
            root->left = insert(root->left, value);
        }
        else {
            root->right = insert(root->right, value);
        }

        return root;
    }
}

void inorder(struct node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d\n", root->data);
        inorder(root->right);
    }
}

void preorder(struct node *root) {
    if (root != NULL) {
        printf("%d\n", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d\n", root->data);
    }
}

void search(struct node *root, int key) {
    while (root != NULL) {
        if (key == root->data) {
            printf("Element found\n");
            return;
        }
        else if (key < root->data) {
            root = root->left;
        }
        else {
            root = root->right;
        }
    }

    printf("Element not found\n");
}

int main() {
    int choice, key, i;
    int a[] = {50, 30, 70, 20, 40};
    int n = 5;

    do {
        printf("\n1. Create BST\n");
        printf("2. Inorder\n");
        printf("3. Preorder\n");
        printf("4. Postorder\n");
        printf("5. Search\n");
        printf("6. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (root != NULL) {
                    printf("BST already created\n");
                }
                else {
                    for (i = 0; i < n; i++) {
                        root = insert(root, a[i]);
                    }
                    printf("BST created successfully\n");
                }
                break;

            case 2:
                printf("Inorder:\n");
                inorder(root);
                break;

            case 3:
                printf("Preorder:\n");
                preorder(root);
                break;

            case 4:
                printf("Postorder:\n");
                postorder(root);
                break;

            case 5:
                printf("Enter key: ");
                scanf("%d", &key);
                search(root, key);
                break;

            case 6:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 6);

    return 0;
}
*/

/*
================================================================
Program 3: Doubly Linked List (DLL) - insert/delete at front
and end, display
================================================================

#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
};

struct node *start = NULL;

void insertFront() {
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter value: ");
    scanf("%d", &newnode->data);

    newnode->prev = NULL;
    newnode->next = start;

    if (start != NULL) {
        start->prev = newnode;
    }

    start = newnode;

    printf("Inserted at front\n");
}

void insertEnd() {
    struct node *newnode, *temp;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter value: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if (start == NULL) {
        newnode->prev = NULL;
        start = newnode;
    }
    else {
        temp = start;

        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = newnode;
        newnode->prev = temp;
    }

    printf("Inserted at end\n");
}

void deleteFront() {
    struct node *temp;

    if (start == NULL) {
        printf("List is empty\n");
    }
    else {
        temp = start;

        printf("Deleted element: %d\n", temp->data);

        start = start->next;

        if (start != NULL) {
            start->prev = NULL;
        }

        free(temp);
    }
}

void deleteEnd() {
    struct node *temp;

    if (start == NULL) {
        printf("List is empty\n");
    }
    else {
        temp = start;

        while (temp->next != NULL) {
            temp = temp->next;
        }

        printf("Deleted element: %d\n", temp->data);

        if (temp->prev == NULL) {
            start = NULL;
        }
        else {
            temp->prev->next = NULL;
        }

        free(temp);
    }
}

void display() {
    struct node *temp;

    if (start == NULL) {
        printf("List is empty\n");
    }
    else {
        temp = start;

        printf("DLL elements:\n");

        while (temp != NULL) {
            printf("%d\n", temp->data);
            temp = temp->next;
        }
    }
}

int main() {
    int choice;

    do {
        printf("\n1. Insert at Front\n");
        printf("2. Insert at End\n");
        printf("3. Delete at Front\n");
        printf("4. Delete at End\n");
        printf("5. Display\n");
        printf("6. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: insertFront(); break;
            case 2: insertEnd(); break;
            case 3: deleteFront(); break;
            case 4: deleteEnd(); break;
            case 5: display(); break;
            case 6: printf("Exiting...\n"); break;
            default: printf("Invalid choice\n");
        }

    } while (choice != 6);

    return 0;
}
*/

/*
================================================================
Program 4: Stack using Linked List - push, pop, display
================================================================

#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node *next;
};

struct node *top=NULL;

void push(){
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("enter the element:");
    scanf("%d",&newnode->data);

    if(top==NULL){
        newnode->next=NULL;
        top=newnode;
    }
    else{
        newnode->next=top;
        top=newnode;

    }
}

void pop(){
    struct node *temp;
    if(top==NULL){
        printf("stack underflow");
    }
    else{
        temp=top;
        printf("deleted element %d\n",temp->data);
        top=top->next;
        free(temp);

    }

}

void display(){
    struct node *temp;
    if(top==NULL){
        printf("stack is empty\n");
    }

    else{
        temp=top;
        printf("stack element :\n");
        while(temp!=NULL){
            printf("%d\n",temp->data);
            temp=temp->next;
        }
    }
}

int main(){
    int choice;
    do{
        printf("1. push\n2. pop\n3. display\n4. exit\n");
        printf("enter your choice; ");
        scanf("%d",&choice);
        switch(choice){
            case 1:push();break;
            case 2:pop();break;
            case 3:display();break;
            case 4:printf("exiting..");break;

        }
    }while(choice!=4);
    return 0;
}
*/
