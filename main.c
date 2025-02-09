/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/01 17:16:40 by cdusmane          #+#    #+#             */
/*   Updated: 2025/02/09 10:07:30 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./header/sort.h"

int	main(int ac, char **av)
{
	t_list_element	*x;
	t_list_element	*y;

	x = NULL;
	y = NULL;
	if (1 == ac || (2 == ac && !av[1][0]))
		return (1);
	else if (2 == ac)
		av = tokendone(av[1], ' ');
	listint(&x, av + 1, 2 == ac);
	if (!sorting(x))
	{
		if (list_size(x) == 2)
			sa(&x, false);
		else if (list_size(x) == 3)
			sortingsmall(&x);
		else
			stacksorting(&x, &y);
	}
	listclearing(&x);
	return (0);
}
