/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lstint.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/01 14:10:28 by cdusmane          #+#    #+#             */
/*   Updated: 2025/02/09 10:10:57 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/sort.h"

static long	str_to_long(const char *str)
{
	long	number;
	int		is_neg;
	int		k;

	number = 0;
	is_neg = 1;
	k = 0;
	while (str[k] && (str[k] == ' ' || str[k] == '\t' || str[k] == '\n'
			|| str[k] == '\r' || str[k] == '\v' || str[k] == '\f'))
		k++;
	if (str[k] == '+')
		k++;
	else if (str[k] == '-')
	{
		is_neg *= -1;
		k++;
	}
	while (str[k] >= '0' && str[k] <= '9')
	{
		number = (number * 10) + (str[k] - '0');
		k++;
	}
	return (number * is_neg);
}

void	listint(t_list_element **a, char **av, bool fgac2)
{
	long	number;
	int		i;

	i = 0;
	while (av[i])
	{
		if (imputvalid(av[i]))
			clearingerrors(a, av, fgac2);
		number = str_to_long(av[i]);
		if (number > INT_MAX || number < INT_MIN)
			clearingerrors(a, av, fgac2);
		if (duplicchecks(*a, (int)number))
			clearingerrors(a, av, fgac2);
		newelement(a, (int)number);
		++i;
	}
	if (fgac2)
		arrayfree(av);
}
