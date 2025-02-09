/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 15:25:51 by cdusmane          #+#    #+#             */
/*   Updated: 2025/02/09 10:16:24 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/sort.h"

t_list_element	*get_tail(t_list_element *front)
{
	if (NULL == front)
		return (NULL);
	while (front->next)
		front = front->next;
	return (front);
}

void	newelement(t_list_element **list, int number)
{
	t_list_element	*element;
	t_list_element	*tailnd;

	if (NULL == list)
		return ;
	element = malloc(sizeof(t_list_element));
	if (NULL == element)
		return ;
	element->next = NULL;
	element->data = number;
	if (NULL == *list)
	{
		*list = element;
		element->prev = NULL;
	}
	else
	{
		tailnd = get_tail(*list);
		tailnd->next = element;
		element->prev = tailnd;
	}
}

t_list_element	*get_min(t_list_element *list)
{
	long			min_val;
	t_list_element	*min_node;

	if (NULL == list)
		return (NULL);
	min_val = LONG_MAX;
	while (list)
	{
		if (list->data < min_val)
		{
			min_val = list->data;
			min_node = list;
		}
		list = list->next;
	}
	return (min_node);
}

t_list_element	*get_optimal(t_list_element *list)
{
	if (NULL == list)
		return (NULL);
	while (list)
	{
		if (list->optimal)
			return (list);
		list = list->next;
	}
	return (NULL);
}

int	list_size(t_list_element *list)
{
	int	count;

	if (NULL == list)
		return (0);
	count = 0;
	while (list)
	{
		++count;
		list = list->next;
	}
	return (count);
}
