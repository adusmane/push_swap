/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   token.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/29 10:44:15 by cdusmane          #+#    #+#             */
/*   Updated: 2025/02/09 10:15:33 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/sort.h"

static int	count_tokens(char *str, char sep)
{
	int		count;
	bool	in_token;

	count = 0;
	while (*str)
	{
		in_token = false;
		while (*str == sep && *str)
			++str;
		while (*str != sep && *str)
		{
			if (!in_token)
			{
				++count;
				in_token = true;
			}
			++str;
		}
	}
	return (count);
}

static char	*extract_token(char *str, char sep)
{
	static int	poz = 0;
	char		*next_str;
	int			len;
	int			i;

	len = 0;
	i = 0;
	while (str[poz] == sep)
		++poz;
	while ((str[poz + len] != sep) && str[poz + len])
		++len;
	next_str = malloc((size_t)len * sizeof(char) + 1);
	if (NULL == next_str)
		return (NULL);
	while ((str[poz] != sep) && str[poz])
		next_str[i++] = str[poz++];
	next_str[i] = '\0';
	return (next_str);
}

char	**tokendone(char *str, char sep)
{
	int		token_count;
	char	**str_array;
	int		i;

	i = 0;
	token_count = count_tokens(str, sep);
	if (!token_count)
		exit(1);
	str_array = malloc(sizeof(char *) * (size_t)(token_count + 2));
	if (NULL == str_array)
		return (NULL);
	while (token_count-- >= 0)
	{
		if (0 == i)
		{
			str_array[i] = malloc(sizeof(char));
			if (NULL == str_array[i])
				return (NULL);
			str_array[i++][0] = '\0';
			continue ;
		}
		str_array[i++] = extract_token(str, sep);
	}
	str_array[i] = NULL;
	return (str_array);
}
