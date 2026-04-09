/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 19:14:54 by jvasconc          #+#    #+#             */
/*   Updated: 2025/09/09 17:54:00 by jvasconc         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*strfill(int *ptr, int min, int diff)
{
	int	i;

	i = 0;
	while (diff > 0)
	{
		ptr[i] = min;
		min += 1;
		diff--;
		i++;
	}
	return (ptr);
}

int	ft_ultimate_range(int **range, int min, int max)
{
	int	*ptr;
	int	diff;

	diff = max - min;
	if (max <= min)
	{
		*range = NULL;
		return (0);
	}
	ptr = malloc(sizeof(int) * (max - min));
	if (ptr == 0)
		return (-1);
	ptr = strfill(ptr, min, diff);
	*range = ptr;
	return (max - min);
}
/*
int	main(void)
{
	int	min = 5;
	int	max = -5;
	int	*range[2];
	int	size;

	size = ft_ultimate_range(range, min, max);
	printf("\nsize of the array = %d\n", size);
	return (0);
}*/
