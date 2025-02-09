/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cdusmane <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 14:07:46 by cdusmane          #+#    #+#             */
/*   Updated: 2025/02/09 10:08:41 by cdusmane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SORT_H
# define SORT_H

# include <limits.h>
# include <stdbool.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_list_element
{
	int						data;
	int						poz;
	int						mv_cost;
	bool					upper_half;
	bool					optimal;
	struct s_list_element	*dest_node;
	struct s_list_element	*next;
	struct s_list_element	*prev;
}							t_list_element;

char						**tokendone(char *str, char sep);
void						arrayfree(char **av);
void						clearingerrors(t_list_element **a, char **av,
								bool fgac2);
void						listclearing(t_list_element **list);
int							duplicchecks(t_list_element *a, int number);
int							imputvalid(char *str_nbr);
void						listint(t_list_element **a, char **av,
								bool fgac2);
void						setup_nodes(t_list_element *a, t_list_element *b);
void						posupd(t_list_element *list);
void						calccost(t_list_element *a,
								t_list_element *b);
void						markingopt(t_list_element *b);
void						newelement(t_list_element **list, int number);
t_list_element				*get_tail(t_list_element *front);
t_list_element				*get_min(t_list_element *list);
t_list_element				*get_optimal(t_list_element *list);
bool						sorting(t_list_element *list);
int							list_size(t_list_element *list);
void						rotatcomplt(t_list_element **s,
								t_list_element *n, char c);
void						sortingsmall(t_list_element **a);
void						procfive(t_list_element **a,
								t_list_element **b);
void						stacksorting(t_list_element **a,
								t_list_element **b);
void						sa(t_list_element **a, bool chk);
void						sb(t_list_element **b, bool chk);
void						ss(t_list_element **a, t_list_element **b,
								bool chk);
void						ra(t_list_element **a, bool chk);
void						rb(t_list_element **b, bool chk);
void						rr(t_list_element **a, t_list_element **b,
								bool chk);
void						rra(t_list_element **a, bool chk);
void						rrb(t_list_element **b, bool chk);
void						rrr(t_list_element **a, t_list_element **b,
								bool chk);
void						pa(t_list_element **a, t_list_element **b,
								bool chk);
void						pb(t_list_element **b, t_list_element **a,
								bool chk);
#endif
