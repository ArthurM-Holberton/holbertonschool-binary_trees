#include "binary_trees.h"

/**
 * binary_tree_size - measures the size of a binary tree
 * @tree: pointer to the root node of the tree to measure the size
 *
 * Description: the size is the number of nodes in the tree: the node
 * itself, plus the size of its left subtree, plus the size of its
 * right subtree. An empty tree (NULL) has a size of 0.
 *
 * Return: the size of the tree, or 0 if @tree is NULL
 */
size_t binary_tree_size(const binary_tree_t *tree)
{
	size_t size_left;
	size_t size_right;

	if (tree == NULL)
		return (0);

	size_left = binary_tree_size(tree->left);
	size_right = binary_tree_size(tree->right);

	return (size_left + 1 + size_right);
}
