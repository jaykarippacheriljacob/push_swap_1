/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse3_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jkarippa <jkarippa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 20:15:09 by jkarippa          #+#    #+#             */
/*   Updated: 2025/09/19 23:23:11 by jkarippa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

/*
** Utility function to create a linked list if the arguments are passed as
** separate numbers
*/
void	create_list2(char **argv, t_stack_node **a)
{
	int				i;
	int				cnt;
	t_stack_node	*nxt;
	t_stack_node	*prev;

	i = 0;
	cnt = count_split(argv);
	prev = NULL;
	while ((++i) < cnt)
	{
		if (int_checker(argv[i]) == 0)
		{
			del_list(a);
			ft_printf("\033[31mError\033[0m\n");
			exit(1);
		}
		node_info(ft_atoi(argv[i]), i - 1, &nxt, &prev);
		if (i == 1)
			*a = nxt;
		prev = nxt;
	}
}

/*
** Utility function to print the numbers along with the index
** from the linked list
*/
void	print_linked_list(t_stack_node *node)
{
	t_stack_node	*nxt;
	t_stack_node	*prev;

	ft_printf("\033[34mFoward print!!\033[0m\n");
	while (node != NULL)
	{
		nxt = node->nxt;
		ft_printf("Node[%d] = %d\n", node->idx, node->nbr);
		if (nxt == NULL)
			prev = node;
		node = nxt;
		nxt = NULL;
	}
	node = prev;
	prev = NULL;
	ft_printf("\033[34mBackward print!!\033[0m\n");
	while (node != NULL)
	{
		prev = node->prev;
		ft_printf("Node[%d] = %d\n", node->idx, node->nbr);
		node = prev;
		prev = NULL;
	}
	ft_printf("\033[32mSuccess!!\033[0m\n");
}
