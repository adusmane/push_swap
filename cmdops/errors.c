/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   errors.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/29 19:29:26 by cdusmane          #+#    #+#             */
/*   Updated: 2025/02/09 10:10:13 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/sort.h"

void	arrayfree(char **av)
{
	int	k;

	k = -1;
	if (NULL == av || NULL == *av)
		return ;
	while (av[k])
		free(av[k++]);
	free(av - 1);
}

void	listclearing(t_list_element **list)
{
	t_list_element	*tmp;
	t_list_element	*actual;

	if (NULL == list)
		return ;
	actual = *list;
	while (actual)
	{
		tmp = actual->next;
		free(actual);
		actual = tmp;
	}
	*list = NULL;
}

void	clearingerrors(t_list_element **a, char **av, bool fgac2)
{
	listclearing(a);
	if (fgac2)
		arrayfree(av);
	write(2, "Error\n", 6);
	exit(1);
}

int	imputvalid(char *str_nbr)
{
	if (!(*str_nbr == '+' || *str_nbr == '-' || (*str_nbr >= '0'
				&& *str_nbr <= '9')))
		return (1);
	if ((*str_nbr == '+' || *str_nbr == '-') && !(str_nbr[1] >= '0'
			&& str_nbr[1] <= '9'))
		return (1);
	while (*++str_nbr)
	{
		if (!(*str_nbr >= '0' && *str_nbr <= '9'))
			return (1);
	}
	return (0);
}

int	duplicchecks(t_list_element *a, int number)
{
	if (NULL == a)
		return (0);
	while (a)
	{
		if (a->data == number)
			return (1);
		a = a->next;
	}
	return (0);
}
