/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 19:31:05 by cdusmane          #+#    #+#             */
/*   Updated: 2025/02/09 10:12:19 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/sort.h"

static void	transfer(t_list_element **dest, t_list_element **src)
{
	t_list_element	*element_to_move;

	if (NULL == *src)
		return ;
	element_to_move = *src;
	*src = (*src)->next;
	if (*src)
		(*src)->prev = NULL;
	element_to_move->prev = NULL;
	if (NULL == *dest)
	{
		*dest = element_to_move;
		element_to_move->next = NULL;
	}
	else
	{
		element_to_move->next = *dest;
		element_to_move->next->prev = element_to_move;
		*dest = element_to_move;
	}
}

void	pa(t_list_element **a, t_list_element **b, bool chk)
{
	transfer(a, b);
	if (!chk)
		write(1, "pa\n", 3);
}

void	pb(t_list_element **b, t_list_element **a, bool chk)
{
	transfer(b, a);
	if (!chk)
		write(1, "pb\n", 3);
}
