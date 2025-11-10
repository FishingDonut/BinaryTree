#pragma once
#include <iostream>
#include "noTree.cpp"

using namespace std;

template<typename T>
struct Tree {
    NoTree<T> *root;

    explicit Tree() : root(nullptr) {
    }

    void insert_bst(T x) {
        insert_bst_aux(root, x);
    }

    void print_bst() {
        print_bst_aux(root);
    }

private:
    void insert_bst_aux(NoTree<T> *&no, T x) {
        if (no == nullptr) { no = new NoTree<T>(x); }

        if (x < no->data) {
            insert_bst_aux(no->left, x);
        }
        if (x > no->data) {
            insert_bst_aux(no->right, x);
        }
    }

    void print_bst_aux(NoTree<T> *&no) {
        if (no == nullptr) { return; }

        cout << no->data << "\n";
        print_bst_aux(no->left);
        print_bst_aux(no->right);
    }
};
