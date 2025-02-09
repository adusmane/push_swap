/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 11:22:44 by cdusmane          #+#    #+#             */
/*   Updated: 2025/02/09 10:03:53 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/sort.h"

static void	rotate_both(t_list_element **a, t_list_element **b,
		t_list_element *optimal_node)
{
	while (*a != optimal_node->dest_node && *b != optimal_node)
		rr(a, b, false);
	posupd(*a);
	posupd(*b);
}

static void	reverse_rotate_both(t_list_element **a, t_list_element **b,
		t_list_element *optimal_node)
{
	while (*a != optimal_node->dest_node && *b != optimal_node)
		rrr(a, b, false);
	posupd(*a);
	posupd(*b);
}

void	rotatcomplt(t_list_element **list, t_list_element *top_node,
		char list_name)
{
	while (*list != top_node)
	{
		if (list_name == 'a')
		{
			if (top_node->upper_half)
				ra(list, false);
			else
				rra(list, false);
		}
		else if (list_name == 'b')
		{
			if (top_node->upper_half)
				rb(list, false);
			else
				rrb(list, false);
		}
	}
}

static void	movnodes(t_list_element **a, t_list_element **b)
{
	t_list_element	*optimal_node;

	optimal_node = get_optimal(*b);
	if (optimal_node->upper_half && optimal_node->dest_node->upper_half)
		rotate_both(a, b, optimal_node);
	else if (!(optimal_node->upper_half)
		&& !(optimal_node->dest_node->upper_half))
		reverse_rotate_both(a, b, optimal_node);
	rotatcomplt(b, optimal_node, 'b');
	rotatcomplt(a, optimal_node->dest_node, 'a');
	pa(a, b, false);
}

void	stacksorting(t_list_element **a, t_list_element **b)
{
	t_list_element	*min_node;
	int				len_a;

	len_a = list_size(*a);
	if (len_a == 5)
		procfive(a, b);
	else
	{
		while (len_a-- > 3)
			pb(b, a, false);
	}
	sortingsmall(a);
	while (*b)
	{
		setup_nodes(*a, *b);
		movnodes(a, b);
	}
	posupd(*a);
	min_node = get_min(*a);
	if (min_node->upper_half)
		while (*a != min_node)
			ra(a, false);
	else
		while (*a != min_node)
			rra(a, false);
}
