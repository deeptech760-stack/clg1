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
