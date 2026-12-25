#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *left, *right; };
struct Node *newNode(int data) { struct Node *n = (struct Node *)malloc(sizeof(struct Node)); n->data = data; n->left = n->right = NULL; return n; }
struct Node *createTree(void) {
 struct Node *root = NULL, *queue[50]; int n, i, data, front = 0, rear = 0; printf("Enter number of nodes: "); scanf("%d", &n); if (n == 0) return NULL;
 printf("Enter elements: "); scanf("%d", &data); root = newNode(data); queue[rear++] = root;
 for (i = 1; i < n; i++) { scanf("%d", &data); struct Node *temp = newNode(data); while (queue[front]->left != NULL && queue[front]->right != NULL) front++; if (queue[front]->left == NULL) queue[front]->left = temp; else queue[front]->right = temp; queue[rear++] = temp; } return root;
}
void preorder(struct Node *root) { if (root) { printf("%d ", root->data); preorder(root->left); preorder(root->right); } }
void inorder(struct Node *root) { if (root) { inorder(root->left); printf("%d ", root->data); inorder(root->right); } }
void postorder(struct Node *root) { if (root) { postorder(root->left); postorder(root->right); printf("%d ", root->data); } }
int main(void) { struct Node *root = NULL; int choice; while (1) { printf("\n--- BINARY TREE MENU ---\n1. Create Binary Tree\n2. Preorder Traversal\n3. Inorder Traversal\n4. Postorder Traversal\n5. Exit\nEnter choice: "); scanf("%d", &choice); switch (choice) { case 1: root = createTree(); printf("Binary tree created.\n"); break; case 2: printf("Preorder: "); preorder(root); break; case 3: printf("Inorder: "); inorder(root); break; case 4: printf("Postorder: "); postorder(root); break; case 5: exit(0); default: printf("Invalid choice!"); } } }
