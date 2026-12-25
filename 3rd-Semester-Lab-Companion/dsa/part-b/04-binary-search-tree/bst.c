#include <stdio.h>
#include <stdlib.h>
struct Node { int key; struct Node *left, *right; };
struct Node *createNode(int key) { struct Node *newNode = (struct Node *)malloc(sizeof(struct Node)); newNode->key = key; newNode->left = newNode->right = NULL; return newNode; }
struct Node *insert(struct Node *root, int key) { if (root == NULL) return createNode(key); if (key < root->key) root->left = insert(root->left, key); else root->right = insert(root->right, key); return root; }
void inorder(struct Node *root) { if (root) { inorder(root->left); printf("%d ", root->key); inorder(root->right); } }
void preorder(struct Node *root) { if (root) { printf("%d ", root->key); preorder(root->left); preorder(root->right); } }
void postorder(struct Node *root) { if (root) { postorder(root->left); postorder(root->right); printf("%d ", root->key); } }
struct Node *search(struct Node *root, int key) { if (root == NULL || root->key == key) return root; if (key < root->key) return search(root->left, key); return search(root->right, key); }
int main(void) { struct Node *root = NULL, *result; int choice, key; while (1) { printf("\n--- BINARY SEARCH TREE ---\n1.Insert\n2.Inorder Traversal\n3.Preorder Traversal\n4.Postorder Traversal\n5.Search\n6.Exit\nEnter choice: "); scanf("%d", &choice); switch (choice) { case 1: printf("Enter key: "); scanf("%d", &key); root = insert(root, key); printf("Key inserted.\n"); break; case 2: printf("Inorder: "); inorder(root); break; case 3: printf("Preorder: "); preorder(root); break; case 4: printf("Postorder: "); postorder(root); break; case 5: printf("Enter key to search: "); scanf("%d", &key); result = search(root, key); if (result) printf("Key %d found.\n", key); else printf("Key %d not found.\n", key); break; case 6: exit(0); default: printf("Invalid choice!\n"); } } }
