#include <iostream>
using namespace std;

struct node
{
    struct node *lchild;
    struct node *rchild;
    int data;
};

node *insert(node *root, int key)
{
    node *parent = nullptr;
    node *current = root;
    node *p;

    // Create a new node with the given key
    if (root == nullptr)
    {

        node *p = new node();
        p->data = key;
        p->lchild = nullptr;
        p->rchild = nullptr;
        root=p;
        return;
    }

    // If the tree is empty, make the new node as root

    // Traverse the tree to find the appropriate position to insert the new node
    while (current != nullptr)
    {
        parent = current;
        if (key < current->data)
        {
            current = current->lchild;
        }
        else if (key > current->data)
        {
            current = current->rchild;
        }
        else {
                return root;
            }
    }

    // Connect the new node to its parent
    //node *p = new node();
    p->lchild = NULL;
    p->rchild = NULL;
    if (p->data < parent->data)
    {
        parent->lchild = p;
    }
    else
    {
        parent->rchild =p;
    }

    return root;
}

node *search(node *root, int key)
{
    node *current = root;
    while (current != NULL)
    {
        if (key == current->data)
        {
            return current;
        }
        else if (key > current->data)
        {
            current = current->rchild;
        }
        else
        {
            current = current->lchild;
        }
    }
    return NULL;
}

void inorderTraversal(node *root)
{
    if (root == NULL)
    {
        return;
    }
    inorderTraversal(root->lchild);
    cout << root->data << " ";
    inorderTraversal(root->rchild);
}

int main()
{
    struct node *temp;
    node *root = nullptr;
    root = insert(root, 30);
    insert(root, 20);
    insert(root, 25);
    insert(root, 40);
    insert(root, 35);
    insert(root, 50);

    // Perform any operations you want with the tree

    cout << "Inorder Traversal: ";
    inorderTraversal(root);
    cout << endl;

    temp = search(root, 50);
    if (temp != NULL)
    {
        cout << "Element is found: " << temp->data << endl;
    }
    else
    {
        cout << "Element is not found" << endl;
    }

    return 0;
}
