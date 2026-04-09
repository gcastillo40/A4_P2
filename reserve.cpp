#include "reserve.h"
#include <cmath>

// constructor
reservation::reservation(int t) {
    time = t;
    left = nullptr;
    right = nullptr;
    subtreeSize = 1;
}

BST::BST() {
    root = nullptr;
}

BST::~BST() {
    clearTree(root);
}

void BST::clearTree(reservation* node) {
    if (node == nullptr)
        return;

    clearTree(node->left);
    clearTree(node->right);
    delete node;
}

// reserve new landing time (ONLY checks conflict)
bool BST::reserve(int time) {
    if (checkConflict(root, time))
        return false;

    return true;
}

// ===== TASK 1 =====
// check for landing time conflicts within 3 minutes
bool BST::checkConflict(reservation* node, int time) 
{
    if (node == nullptr)
        return false;

    if (abs(node->time - time) < 3)
        return true;

    if (time < node->time)
        return checkConflict(node->left, time);
    else
        return checkConflict(node->right, time);
}

// ===== TASK 2 =====
// insert new reservation and update subtree size
void BST::insert(reservation*& node, int time) 
{
    if (node == nullptr) {
        node = new reservation(time);
        return;
    }

    if (time < node->time)
        insert(node->left, time);
    else if (time > node->time)
        insert(node->right, time);
    else
        return; // no duplicates

    int leftSize = (node->left) ? node->left->subtreeSize : 0;
    int rightSize = (node->right) ? node->right->subtreeSize : 0;

    node->subtreeSize = 1 + leftSize + rightSize;
}

// ===== TASK 3 =====
// count nodes with times <= t
int BST::countPlanes(reservation* node, int t) 
{
    if (node == nullptr)
        return 0;

    if (t < node->time)
        return countPlanes(node->left, t);

    int leftSize = (node->left) ? node->left->subtreeSize : 0;

    return 1 + leftSize + countPlanes(node->right, t);
}

// inorder traversal
void BST::inorder(reservation* root)
{
    if (root == nullptr)
        return;

    inorder(root->left);
    cout << root->time << " ";
    inorder(root->right);
}