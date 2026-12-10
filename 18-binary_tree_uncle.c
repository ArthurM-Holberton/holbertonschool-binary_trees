#include "binary_trees.h"

/**
 * binary_tree_uncle - finds the uncle of a node
 * @node: pointer to the node to find the uncle
 *
 * Description: the uncle is the sibling of the parent, i.e. the other
 * child of the grandparent. There is no uncle without a parent and a
 * grandparent; if the grandparent has a single child, the pointer read
 * for the other side is already NULL.
 *
 * Return: pointer to the uncle node, or NULL if @node is NULL or has
 * no uncle
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	binary_tree_t *parent;
	binary_tree_t *grandparent;

	if (node == NULL || node->parent == NULL)
		return (NULL);

	parent = node->parent;
	grandparent = parent->parent;
	if (grandparent == NULL)
		return (NULL);

	if (grandparent->left == parent)
		return (grandparent->right);

	return (grandparent->left);
}
