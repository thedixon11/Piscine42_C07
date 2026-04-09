/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 15:37:23 by jvasconc          #+#    #+#             */
/*   Updated: 2025/09/09 18:13:11 by jvasconc         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*ptr;
	int	diff;
	int	i;

	diff = max - min;
	if (diff <= 0)
	{
		ptr = NULL;
		return (ptr);
	}
	ptr = malloc(sizeof(int) * (diff + 1));
	if (ptr == 0)
		return (0);
	i = 0;
	while (i < diff)
	{
		ptr[i] = min + i;
		i++;
	}
	ptr[i] = 0;
	return (ptr);
}
/*
int	main(void)
{
	int	min;
	int	max;
	int	*tab;
	int	printval;

	min = 3;
	max = 10;
	tab = ft_range(min, max);
	while (*tab != 0)
	{
		printval = *tab + 48;
		write(1, &printval, 1);
		tab++;
	}
	return (0);
}*/
