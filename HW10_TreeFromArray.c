/*
 * Assignment: HW.10 (Tree creation using array)
 * Student Name: AMMAR YASER MOHAMMED
 */

#include <stdio.h>

void print_tree(int tree[], int size) {
    printf("Tree Array Representation:\n");
    for (int i = 0; i < size; i++) {
        if (tree[i] != -1)
            printf("Node %d: %d (Parent: %d)\n", i, tree[i], (i-1)/2);
        else
            printf("Node %d: Empty\n", i);
    }
}

int main() {
    // -1 represents null/empty node
    int tree[] = {10, 20, 30, 40, 50, -1, 60};
    int n = sizeof(tree) / sizeof(tree[0]);

    printf("--- Student: AMMAR YASER MOHAMMED ---\n");
    print_tree(tree, n);
    
    printf("\nVisual:\n");
    printf("      %d\n", tree[0]);
    printf("    /    \\\n");
    printf("  %d      %d\n", tree[1], tree[2]);
    printf(" /  \\       \\\n");
    printf("%d  %d      %d\n", tree[3], tree[4], tree[6]);

    return 0;
}