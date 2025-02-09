/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/02 11:19:07 by cdusmane          #+#    #+#             */
/*   Updated: 2025/02/09 10:14:45 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/sort.h"

static void	exchange(t_list_element **front)
{
	int	len;

	len = list_size(*front);
	if (NULL == *front || NULL == front || 1 == len)
		return ;
	*front = (*front)->next;
	(*front)->prev->prev = *front;
	(*front)->prev->next = (*front)->next;
	if ((*front)->next)
		(*front)->next->prev = (*front)->prev;
	(*front)->next = (*front)->prev;
	(*front)->prev = NULL;
}

void	sa(t_list_element **a, bool chk)
{
	exchange(a);
	if (!chk)
		write(1, "sa\n", 3);
}

void	sb(t_list_element **b, bool chk)
{
	exchange(b);
	if (!chk)
		write(1, "sb\n", 3);
}

void	ss(t_list_element **a, t_list_element **b, bool chk)
{
	exchange(a);
	exchange(b);
	if (!chk)
		write(1, "ss\n", 3);
}
