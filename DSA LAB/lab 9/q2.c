#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* newNode(int value) {
    struct node* temp = (struct node*)malloc(sizeof(struct node));
    temp->data = value;
    temp->left = temp->right = NULL;
    return temp;
}

struct node* insert(struct node* root, int value) {
    if (root == NULL)
        return newNode(value);
    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);
    return root;
}

struct node* largest(struct node* root) {
    while (root && root->right)
        root = root->right;
    return root;
}

struct node* smallest(struct node* root) {
    while (root && root->left)
        root = root->left;
    return root;
}

int height(struct node* root) {
    if (root == NULL)
        return -1;
    int lh = height(root->left);
    int rh = height(root->right);
    return (lh > rh ? lh : rh) + 1;
}

int countLeaf(struct node* root) {
    if (root == NULL)
        return 0;
    if (root->left == NULL && root->right == NULL)
        return 1;
    return countLeaf(root->left) + countLeaf(root->right);
}

int main() {
    struct node* root = NULL;
    int n, i, val, choice;

    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter elements of BST: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &val);
        root = insert(root, val);
    }

    do {
        printf("\nMAIN MENU\n");
        printf("1. Insert\n2. Largest\n3. Smallest\n4. Height\n5. Count Leaf Nodes\n6. Exit\n");
        printf("Enter option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element to insert: ");
                scanf("%d", &val);
                root = insert(root, val);
                printf("Inserted successfully.\n");
                break;
            case 2:
                printf("Largest element: %d\n", largest(root)->data);
                break;
            case 3:
                printf("Smallest element: %d\n", smallest(root)->data);
                break;
            case 4:
                printf("Height of BST: %d\n", height(root));
                break;
            case 5:
                printf("Number of leaf nodes: %d\n", countLeaf(root));
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid option!\n");
        }
    } while (choice != 6);
    return 0;
}
