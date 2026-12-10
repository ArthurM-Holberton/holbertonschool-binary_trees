#include "binary_trees.h"

/**
 * binary_tree_nodes - counts the nodes with at least 1 child in a binary tree
 * @tree: pointer to the root node of the tree to count the number of nodes
 *
 * Description: a leaf (no child) counts for 0, and so does NULL.
 * Any other node counts for 1, plus the counts of its two subtrees.
 *
 * Return: the number of nodes with at least 1 child, or 0 if @tree is NULL
 */
size_t binary_tree_nodes(const binary_tree_t *tree)
{
	size_t nodes_left;
	size_t nodes_right;

	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (0);

	nodes_left = binary_tree_nodes(tree->left);
	nodes_right = binary_tree_nodes(tree->right);

	return (1 + nodes_left + nodes_right);
}
