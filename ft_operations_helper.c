#include "push_swap.h"

void	ft_lstadd_front(t_stack **lst, t_stack *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

void    ft_remove_last(t_stack **lst)
{
    t_stack *tmp;

    if (!lst || !*lst)
        return ;
    if (!((*lst)->next))
    {
        free (*lst);
        *lst = NULL;
        return ;
    }
    tmp = *lst;
    while (tmp->next->next)
        tmp = tmp->next;
    free (tmp->next);
    tmp->next = NULL;
}

t_stack *ft_newnode(t_stack **lst, int val)
{
    t_stack *node;

    node = malloc (sizeof(t_stack));
    if (!node)
        return (NULL);
    node->value = val;
    node->next = *lst;
    return (node);
}