#include "binary_trees.h"

/**
 * binary_tree_sibling - finds the sibling of a node
 * @node: pointer to the node to find the sibling
 *
 * Description: the sibling is the other child of the same parent.
 * If @node is the left child, its sibling is the right one, and
 * the other way around. If that other child does not exist, the
 * pointer read is already NULL.
 *
 * Return: pointer to the sibling node, or NULL if @node is NULL,
 * has no parent, or has no sibling
 */
binary_tree_t *binary_tree_sibling(binary_tree_t *node)
{
	if (node == NULL || node->parent == NULL)
		return (NULL);

	if (node->parent->left == node)
		return (node->parent->right);

	return (node->parent->left);
}
