#include "binary_trees.h"

/**
 * perfect_levels - checks a subtree and measures it in the same pass
 * @tree: pointer to the root node of the subtree
 *
 * Description: a subtree is perfect when both its subtrees are perfect
 * and have the same number of levels. NULL is an empty perfect tree
 * with 0 levels. A node with a single child always fails, because one
 * side has at least 1 level and the other has 0.
 *
 * Return: the number of levels if @tree is perfect, otherwise -1
 */
static int perfect_levels(const binary_tree_t *tree)
{
	int levels_left;
	int levels_right;

	if (tree == NULL)
		return (0);

	levels_left = perfect_levels(tree->left);
	if (levels_left == -1)
		return (-1);

	levels_right = perfect_levels(tree->right);
	if (levels_right == -1 || levels_right != levels_left)
		return (-1);

	return (levels_left + 1);
}

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Description: a perfect tree has every level completely filled:
 * every node has 0 or 2 children and all the leaves are at the
 * same depth.
 *
 * Return: 1 if the tree is perfect, otherwise 0 (also 0 if @tree is NULL)
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (perfect_levels(tree) != -1);
}
