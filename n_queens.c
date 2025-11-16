/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   n_queens.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasimoes <dasimoes@42sp.org.br>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 18:28:40 by dasimoes          #+#    #+#             */
/*   Updated: 2025/11/15 21:29:28 by dasimoes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

void	print_solution(int *sol)
{
	int	index;

	index = -1;
	while (sol[++index] != -1)
	{
		printf("%i", sol[index]);
		if (sol[index + 1] != -1)
			printf(" ");
	}
	printf("\n");
}

int	checker(int *sol, int *start)
{
	int	pos;
	int	i;

	i = -1;
	pos = start - sol;
	while (++i < pos)
	{
		if (sol[i] == *start)
			return (0);
		if (sol[i] - *start == i - pos)
			return (0);
		if (sol[i] - *start == pos - i)
			return (0);
	}
	return (1);
}

void	solver(int *sol, int *start, int *end, int size)
{
	int	i;

	i = -1;
	if (start == end)
	{
		print_solution(sol);
		return ;
	}
	while (++i < size)
	{
		*start = i;
		if (checker(sol, start))
			solver(sol, start + 1, end, size);
		else
			*start = -1;
	}
	*start = -1;
}

int	main(int ac, char **av)
{
	int	size;
	int	*sol;
	int	index;

	index = -1;
	size = atoi(av[1]);
	sol = calloc(size + 1, sizeof(int));
	if (!sol)
		return (1);
	while (++index <= size)
		sol[index] = -1;
	if (ac == 2)
		solver(sol, sol, sol + size, size);
	else
		return (1);
	return (0);
}
