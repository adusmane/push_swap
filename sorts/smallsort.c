/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   smallsort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/20 08:11:17 by cdusmane          #+#    #+#             */
/*   Updated: 2025/02/09 10:02:37 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/sort.h"

bool	sorting(t_list_element *list)
{
	if (NULL == list)
		return (1);
	while (list->next)
	{
		if (list->data > list->next->data)
			return (false);
		list = list->next;
	}
	return (true);
}

static t_list_element	*get_max(t_list_element *list)
{
	int				max_val;
	t_list_element	*max_node;

	if (NULL == list)
		return (NULL);
	max_val = INT_MIN;
	while (list)
	{
		if (list->data > max_val)
		{
			max_val = list->data;
			max_node = list;
		}
		list = list->next;
	}
	return (max_node);
}

void	sortingsmall(t_list_element **a)
{
	t_list_element	*max_node;

	max_node = get_max(*a);
	if (*a == max_node)
		ra(a, false);
	else if ((*a)->next == max_node)
		rra(a, false);
	if ((*a)->data > (*a)->next->data)
		sa(a, false);
}

void	procfive(t_list_element **a, t_list_element **b)
{
	while (list_size(*a) > 3)
	{
		setup_nodes(*a, *b);
		rotatcomplt(a, get_min(*a), 'a');
		pb(b, a, false);
	}
}
