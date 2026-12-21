#ifndef PUSH_SWAP
# define PUSH_SWAP

#include <stdlib.h>
#include <unistd.h>
#include <limits.h>
#include <stdio.h>

typedef struct s_stack
{
    int             value;
	int				index;
    struct s_stack  *next;
	struct s_stack	*prev;
}   t_stack;


char    **ft_split(char const *s, char c);
int     ft_valid_number(char *str);
int	    ft_atoi(const char *str);
int     ft_check_duplicates(int *arr);
t_stack *ft_newnode(int val);
void	ft_lstadd_front(t_stack **lst, t_stack *new);
void	faileur(void);
#endif