/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotinrev.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/01 12:13:29 by cdusmane          #+#    #+#             */
/*   Updated: 2025/02/09 10:13:57 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/sort.h"

static void	shifttodown(t_list_element **list)
{
	t_list_element	*tail;
	int				len;

	len = list_size(*list);
	if (NULL == *list || NULL == list || 1 == len)
		return ;
	tail = get_tail(*list);
	tail->prev->next = NULL;
	tail->next = *list;
	tail->prev = NULL;
	*list = tail;
	tail->next->prev = tail;
}

void	rra(t_list_element **a, bool chk)
{
	shifttodown(a);
	if (!chk)
		write(1, "rra\n", 4);
}

void	rrb(t_list_element **b, bool chk)
{
	shifttodown(b);
	if (!chk)
		write(1, "rrb\n", 4);
}

void	rrr(t_list_element **a, t_list_element **b, bool chk)
{
	shifttodown(a);
	shifttodown(b);
	if (!chk)
		write(1, "rrr\n", 4);
}
