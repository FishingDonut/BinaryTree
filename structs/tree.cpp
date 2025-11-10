#pragma once
#include <iostream>
#include "noTree.cpp"
#include "no.cpp"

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

    NoTree<T> *search_bst(T x) {
        return search_bst_aux(root, x);
    }

    No<T> *list_bst(T x) {
        No<T> *listNo;
        return list_bst_aux(root, x, listNo);
    }

    bool delete_bst(T x) {
        NoTree<T> *no = search_bst_aux(root, x);
        if (no == nullptr) { return false; }

        NoTree<T> *no_aux_left = no->left;
        NoTree<T> *no_aux_right = no->right;

        if (no_aux_left == nullptr && no_aux_right == nullptr) {
            delete no_aux_left;
            delete no_aux_right;
            delete no;
            return false;
        }

        if (no_aux_left != nullptr && no_aux_right != nullptr) {
            no = no_aux_left;

        }

        return true;
    }

private:
    void insert_bst_aux(NoTree<T> *&no, T x) {
        if (no == nullptr) { no = new NoTree<T>(x); }

        if (x < no->data) { insert_bst_aux(no->left, x); }
        if (x > no->data) { insert_bst_aux(no->right, x); }
    }

    void print_bst_aux(NoTree<T> *&no) {
        if (no == nullptr) { return; }

        cout << no->data << "\n";
        print_bst_aux(no->left);
        print_bst_aux(no->right);
    }

    NoTree<T> *search_bst_aux(NoTree<T> *no, T x) {
        if (no == nullptr) { return nullptr; }
        if (no->data == x) { return no; }


        if (x < no->data) {
            return search_bst_aux(no->left, x);
        } else { return search_bst_aux(no->right, x); }

        return nullptr;
    }

    No<T> *list_bst_aux(NoTree<T> *no, No<T> *listNo) {
        if (no == nullptr) { return nullptr; }

        listNo->append(no->data);
        list_bst_aux(no->left);
        list_bst_aux(no->right);
        return listNo;
    }
};
