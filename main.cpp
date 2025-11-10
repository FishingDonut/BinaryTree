#include "./structs/tree.cpp"
#include <iostream>

int main() {

    Tree<int> tree;

    tree.insert_bst(4);
    tree.insert_bst(6);
    tree.insert_bst(3);
    tree.insert_bst(1);
    tree.insert_bst(7);
    tree.insert_bst(2);
    tree.insert_bst(9);
    tree.insert_bst(8);
    tree.insert_bst(5);

    tree.print_bst();

    NoTree<int>* n = tree.search_bst(7);

    std::cout << n->data << endl;

    std::cout << "============================" << endl;

    tree.delete_bst(7);
    tree.print_bst();

    return 0;
}
