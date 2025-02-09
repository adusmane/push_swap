/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rot.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 18:22:29 by cdusmane          #+#    #+#             */
/*   Updated: 2025/02/09 10:13:12 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/sort.h"

static void	shifttoup(t_list_element **list)
{
	t_list_element	*tailnd;
	int				len;

	len = list_size(*list);
	if (NULL == list || NULL == *list || 1 == len)
		return ;
	tailnd = get_tail(*list);
	tailnd->next = *list;
	*list = (*list)->next;
	(*list)->prev = NULL;
	tailnd->next->prev = tailnd;
	tailnd->next->next = NULL;
}

void	ra(t_list_element **a, bool chk)
{
	shifttoup(a);
	if (!chk)
		write(1, "ra\n", 3);
}

void	rb(t_list_element **b, bool chk)
{
	shifttoup(b);
	if (!chk)
		write(1, "rb\n", 3);
}

void	rr(t_list_element **a, t_list_element **b, bool chk)
{
	shifttoup(a);
	shifttoup(b);
	if (!chk)
		write(1, "rr\n", 3);
}
