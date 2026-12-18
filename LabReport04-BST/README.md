# Lab Report 04: Binary Search Tree (BST)

A C program that builds a Binary Search Tree from user input and prints its properties.

## Features
- Insert values into a BST (smaller values go left, larger values go right; duplicates are ignored)
- Inorder, Preorder and Postorder traversals
- Minimum and Maximum values
- Height of the tree (edges, empty tree = -1)
- Number of leaf nodes

## How to Run
Compile:
```bash
gcc bst.c -o bst
```
Run:
```bash
./bst
```

## Sample Input
```
7
50 30 70 20 40 60 80
```

## Sample Output
```
Inorder: 20 30 40 50 60 70 80
Preorder: 50 30 20 40 70 60 80
Postorder: 20 40 30 60 80 70 50
Minimum: 20
Maximum: 80
Height: 2
Leaf Nodes: 4
```

## Author
Aslam Hossain (ID: 221902267)
Course: CSE206 - Data Structure Lab
