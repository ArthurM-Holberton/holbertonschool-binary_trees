#include "binary_trees.h"

/**
 * height_in_nodes - measures the height of a subtree, counted in nodes
 * @tree: pointer to the root node of the subtree
 *
 * Description: unlike binary_tree_height() (task 9), which counts edges
 * and returns 0 for both NULL and a leaf, this counts nodes: NULL is 0
 * and a leaf is 1. The balance factor needs that difference.
 *
 * Return: number of nodes on the longest path from @tree down to a leaf
 */
static size_t height_in_nodes(const binary_tree_t *tree)
{
	size_t height_left;
	size_t height_right;

	if (tree == NULL)
		return (0);

	height_left = height_in_nodes(tree->left);
	height_right = height_in_nodes(tree->right);

	if (height_left > height_right)
		return (height_left + 1);
	return (height_right + 1);
}

/**
 * binary_tree_balance - measures the balance factor of a binary tree
 * @tree: pointer to the root node of the tree to measure the balance factor
 *
 * Description: balance factor = height of the left subtree minus height
 * of the right subtree. Both heights are converted to int before the
 * subtraction: with size_t (unsigned), 0 - 1 would not give -1.
 *
 * Return: the balance factor, or 0 if @tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int height_left;
	int height_right;

	if (tree == NULL)
		return (0);

	height_left = (int)height_in_nodes(tree->left);
	height_right = (int)height_in_nodes(tree->right);

	return (height_left - height_right);
}
