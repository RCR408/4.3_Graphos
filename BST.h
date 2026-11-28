#pragma once
#include <iostream>
#include <queue>

struct Node {
    int data;
    std::string ip;
    Node* left;
    Node* right;
};

class BST
{
public:
    static Node* CreateTree(int n, const std::string& clave) {//O(1)
        Node* tree = new Node();
        tree->ip = clave;
        tree->data = n;
        tree->right = nullptr;
        tree->left = nullptr;
        return tree;
    }

    static void insertTree(int n, const std::string& clave, Node*& tree) {//O(N)
        if (tree == nullptr) {
            tree = CreateTree(n, clave);
        }
        else {
            if (n > tree->data) {
                insertTree(n, clave, tree->right);
            }
            else {
                insertTree(n, clave, tree->left);
            }
        }
    }

    static void visit(int order, Node* tree) {//O(1)
        switch (order) {
        case 1: preorder(tree); break;
        case 2: inorder(tree); break;
        case 3: postorder(tree); break;
        case 4: level(tree); break;
        }
    }

    static void inorder(Node* tree) {//O(N)
        if (tree == nullptr) return;
        inorder(tree->left);
        std::cout << tree->data << " ";
        inorder(tree->right);
    }

    static void inorder_reverse(Node* tree, int limite, int& i) {//O(N)
        if (tree == nullptr) return;
        inorder_reverse(tree->right, limite, i);
        if (i < limite) {
            std::cout << "El valor de la ip es: " << tree->ip << ", y el total de veces que fue llamado fueron: " << tree->data << "\n";
            i++;
        }
        inorder_reverse(tree->left, limite, i);
    }

    static void postorder(Node* tree) {//O(N)
        if (tree == nullptr) return;
        postorder(tree->left);
        postorder(tree->right);
        std::cout << tree->data << " ";
    }

    static void preorder(Node* tree) {//O(N)
        if (tree == nullptr) return;
        std::cout << tree->data << " ";
        preorder(tree->left);
        preorder(tree->right);
    }

    static void level(Node* tree) {//O(N)
        if (tree == nullptr) return;
        std::queue<Node*> q;
        q.push(tree);
        q.push(nullptr);

        while (!q.empty()) {
            Node* node = q.front();
            q.pop();
            if (node != nullptr) {
                std::cout << node->data << " ";
                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }
            else if (!q.empty()) {
                q.push(nullptr);
            }
        }
    }

    static int height(Node* tree) {//O(N)
        if (tree == nullptr) return -1;
        int lh = height(tree->left);
        int rh = height(tree->right);
        return (lh > rh ? lh : rh) + 1;
    }

    static bool ancestors(Node* tree, int n) {//O(N)
        if (tree == nullptr) return false;
        if (tree->data == n) return true;
        if (ancestors(tree->left, n) || ancestors(tree->right, n)) {
            std::cout << tree->data << " ";
            return true;
        }
        return false;
    }

    static int levelOfN(Node* tree, int n) {//O(N)
        if (tree == nullptr) return 0;
        std::queue<Node*> q;
        int levelCount = 1;
        q.push(tree);
        q.push(nullptr);

        while (!q.empty()) {
            Node* node = q.front();
            q.pop();
            if (node == nullptr) {
                if (!q.empty()) q.push(nullptr);
                levelCount++;
            }
            else {
                if (node->data == n) return levelCount;
                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }
        }
        return 0;
    }
};