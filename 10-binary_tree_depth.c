#include "binary_trees.h"

/**
 * binary_tree_depth - measures the depth of a node in a binary tree
 * @tree: pointer to the node to measure the depth
 *
 * Description: the depth is the number of edges between @tree and the
 * root. Going up there is only one path (one parent per node), so a
 * simple loop is enough. The root has a depth of 0.
 *
 * Return: the depth of the node, or 0 if @tree is NULL
 */
size_t binary_tree_depth(const binary_tree_t *tree)
{
	size_t depth = 0;

	if (tree == NULL)
		return (0);

	while (tree->parent != NULL)
	{
		depth++;
		tree = tree->parent;
	}

	return (depth);
}
