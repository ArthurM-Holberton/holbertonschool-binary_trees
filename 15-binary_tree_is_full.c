#include "binary_trees.h"

/**
 * binary_tree_is_full - checks if a binary tree is full
 * @tree: pointer to the root node of the tree to check
 *
 * Description: a tree is full when every node has either 0 or 2
 * children. A leaf is full, a node with exactly one child is not,
 * and a node with two children is full if both its subtrees are full.
 *
 * Return: 1 if the tree is full, otherwise 0 (also 0 if @tree is NULL)
 */
int binary_tree_is_full(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (1);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	if (!binary_tree_is_full(tree->left))
		return (0);

	return (binary_tree_is_full(tree->right));
}
