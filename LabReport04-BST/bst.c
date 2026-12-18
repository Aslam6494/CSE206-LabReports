#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node* createNode(int val) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct Node* insert(struct Node *root, int val) {
    if (root == NULL) {
        return createNode(val);
    }
    if (val < root->data) {
        root->left = insert(root->left, val);
    } else if (val > root->data) {
        root->right = insert(root->right, val);
    }
    return root;
}

void inorder(struct Node *root) {
    if (root == NULL) return;
    inorder(root->left);
    printf(" %d", root->data);
    inorder(root->right);
}

void preorder(struct Node *root) {
    if (root == NULL) return;
    printf(" %d", root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(struct Node *root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    printf(" %d", root->data);
}

int findMin(struct Node *root) {
    while (root->left != NULL) {
        root = root->left;
    }
    return root->data;
}

int findMax(struct Node *root) {
    while (root->right != NULL) {
        root = root->right;
    }
    return root->data;
}

int findHeight(struct Node *root) {
    if (root == NULL) return -1;
    int leftH = findHeight(root->left);
    int rightH = findHeight(root->right);
    return (leftH > rightH ? leftH : rightH) + 1;
}

int countLeaves(struct Node *root) {
    if (root == NULL) return 0;
    if (root->left == NULL && root->right == NULL) return 1;
    return countLeaves(root->left) + countLeaves(root->right);
}

int main() {
    int n, i, val;
    struct Node *root = NULL;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &val);
        root = insert(root, val);
    }

    printf("Inorder:");
    inorder(root);
    printf("\n");

    printf("Preorder:");
    preorder(root);
    printf("\n");

    printf("Postorder:");
    postorder(root);
    printf("\n");

    if (root != NULL) {
        printf("Minimum: %d\n", findMin(root));
        printf("Maximum: %d\n", findMax(root));
        printf("Height: %d\n", findHeight(root));
        printf("Leaf Nodes: %d\n", countLeaves(root));
    }

    return 0;
}
