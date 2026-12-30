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

/*
================================================================
Program 5: Hashing employee records: H(K) = K mod m,
collisions by linear probing
================================================================

/* Hashing employee records: H(K) = K mod m, collisions by linear probing */
#include <stdio.h>
#include <stdlib.h>

#define MAX 100             /* 2-digit addresses: 00 to 99 */

struct Employee {
    int key;                /* 4-digit key; 0 means slot is empty */
    char name[30];
};

struct Employee HT[MAX];
int m, count = 0;

/* Read an integer; discard invalid input, stop at end of input */
int readInt(void)
{
    int value, status, c;

    while ((status = scanf("%d", &value)) != 1) {
        if (status == EOF)
            exit(0);
        while ((c = getchar()) != '\n' && c != EOF)
            ;
        printf("Invalid input. Enter a number: ");
    }
    return value;
}

int hashKey(int key)
{
    return key % m;
}

int readKey(void)
{
    int key;

    printf("Enter the 4-digit key: ");
    while ((key = readInt()) < 1000 || key > 9999)
        printf("Key must have 4 digits. Enter again: ");
    return key;
}

/* Returns the address of the key, or -1 if it is not present */
int search(int key)
{
    int i, addr, home = hashKey(key);

    for (i = 0; i < m; i++) {
        addr = (home + i) % m;
        if (HT[addr].key == 0)
            return -1;
        if (HT[addr].key == key)
            return addr;
    }
    return -1;
}

void insert(void)
{
    int key, addr;

    if (count == m) {
        printf("Hash table is full\n");
        return;
    }
    key = readKey();
    if (search(key) != -1) {
        printf("Key %d already exists\n", key);
        return;
    }
    addr = hashKey(key);
    while (HT[addr].key != 0) {
        printf("Collision at address %02d\n", addr);
        addr = (addr + 1) % m;          /* linear probing */
    }
    HT[addr].key = key;
    printf("Enter employee name: ");
    if (scanf(" %29[^\n]", HT[addr].name) != 1)
        exit(0);
    count++;
    printf("Record stored at address %02d\n", addr);
}

void display(void)
{
    int i;

    printf("\nAddress  Key   Name\n");
    for (i = 0; i < m; i++) {
        if (HT[i].key == 0)
            printf("  %02d     ----  (empty)\n", i);
        else
            printf("  %02d     %d  %s\n", i, HT[i].key, HT[i].name);
    }
}

int main(void)
{
    int choice, key, addr;

    printf("Enter the size of hash table m (1-%d): ", MAX);
    while ((m = readInt()) < 1 || m > MAX)
        printf("Enter a value from 1 to %d: ", MAX);

    while (1) {
        printf("\n1.Insert  2.Search  3.Display  4.Exit\nEnter your choice: ");
        choice = readInt();

        switch (choice) {
        case 1:
            insert();
            break;
        case 2:
            key = readKey();
            addr = search(key);
            if (addr == -1)
                printf("Record not found\n");
            else
                printf("Found at address %02d: %d %s\n", addr, key, HT[addr].name);
            break;
        case 3:
            display();
            break;
        case 4:
            return 0;
        default:
            printf("Invalid choice\n");
        }
    }
}
*/
