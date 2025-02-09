/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stacksortint.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 12:34:01 by cdusmane          #+#    #+#             */
/*   Updated: 2025/02/09 10:04:46 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/sort.h"

void	posupd(t_list_element *list)
{
	int	i;
	int	centerline;

	i = 0;
	if (NULL == list)
		return ;
	centerline = list_size(list) / 2;
	while (list)
	{
		list->poz = i;
		if (i <= centerline)
			list->upper_half = true;
		else
			list->upper_half = false;
		list = list->next;
		++i;
	}
}

static void	set_target_node(t_list_element *a, t_list_element *b)
{
	t_list_element	*actual_a;
	t_list_element	*dest_node;
	long			min_target_val;

	while (b)
	{
		min_target_val = LONG_MAX;
		actual_a = a;
		while (actual_a)
		{
			if (actual_a->data > b->data && actual_a->data < min_target_val)
			{
				min_target_val = actual_a->data;
				dest_node = actual_a;
			}
			actual_a = actual_a->next;
		}
		if (LONG_MAX == min_target_val)
			b->dest_node = get_min(a);
		else
			b->dest_node = dest_node;
		b = b->next;
	}
}

void	calccost(t_list_element *a, t_list_element *b)
{
	int	len_a;
	int	len_b;

	len_a = list_size(a);
	len_b = list_size(b);
	while (b)
	{
		b->mv_cost = b->poz;
		if (!(b->upper_half))
			b->mv_cost = len_b - (b->poz);
		if (b->dest_node->upper_half)
			b->mv_cost += b->dest_node->poz;
		else
			b->mv_cost += len_a - (b->dest_node->poz);
		b = b->next;
	}
}

void	markingopt(t_list_element *b)
{
	long			min_cost;
	t_list_element	*optimal_node;

	if (NULL == b)
		return ;
	min_cost = LONG_MAX;
	while (b)
	{
		if (b->mv_cost < min_cost)
		{
			min_cost = b->mv_cost;
			optimal_node = b;
		}
		b = b->next;
	}
	optimal_node->optimal = true;
}

void	setup_nodes(t_list_element *a, t_list_element *b)
{
	posupd(a);
	posupd(b);
	set_target_node(a, b);
	calccost(a, b);
	markingopt(b);
}
