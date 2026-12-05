#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *left;
    struct node *right;
} node;

// Create a new node
node *createNode(int value)
{
    node *newnode = malloc(sizeof(node));

    newnode->data = value;
    newnode->left = NULL;
    newnode->right = NULL;

    return newnode;
}

// Insert a node
node *insert(node *root, int value)
{
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);

    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// Search an element
node *search(node *root, int value)
{
    if (root == NULL || root->data == value)
        return root;

    if (value < root->data)
        return search(root->left, value);

    else
        return search(root->right, value);
}

// Find minimum element
node *findMin(node *root)
{
    while (root->left != NULL)
        root = root->left;

    return root;
}

// Delete a node
node *delete(node *root, int value)
{
    if (root == NULL)
        return root;

    if (value < root->data)
        root->left = delete(root->left, value);

    else if (value > root->data)
        root->right = delete(root->right, value);

    else
    {
        if (root->left == NULL)
        {
            node *temp = root->right;
            free(root);
            return temp;
        }

        else if (root->right == NULL)
        {
            node *temp = root->left;
            free(root);
            return temp;
        }

        node *temp = findMin(root->right);

        root->data = temp->data;

        root->right = delete(root->right, temp->data);
    }

    return root;
}

// Inorder traversal
void inorder(node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Preorder traversal
void preorder(node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder traversal
void postorder(node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main()
{
    node *root = NULL;
    int choice, value;

    while (1)
    {
        printf("\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Search");
        printf("\n4. Inorder");
        printf("\n5. Preorder");
        printf("\n6. Postorder");
        printf("\n7. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value: ");
            scanf("%d", &value);
            root = insert(root, value);
            break;

        case 2:
            printf("Enter value: ");
            scanf("%d", &value);
            root = delete(root, value);
            break;

        case 3:
            printf("Enter value: ");
            scanf("%d", &value);

            if (search(root, value) != NULL)
                printf("Element found\n");
            else
                printf("Element not found\n");

            break;

        case 4:
            inorder(root);
            break;

        case 5:
            preorder(root);
            break;

        case 6:
            postorder(root);
            break;

        case 7:
            return 0;

        default:
            printf("Invalid choice\n");
        }
    }
}