/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 13:37:19 by jvasconc          #+#    #+#             */
/*   Updated: 2025/09/09 18:15:00 by jvasconc         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*putsep(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	if (src[i] == 0)
		return (dest);
	while (dest[i] >= 32 && dest[i] <= 126)
		i++;
	while (src[j] != 0)
	{
		dest[i + j] = src[j];
		j++;
	}
	dest[i + j] = 0;
	return (dest);
}

char	*putstrs(int y, char *dest, char **src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (dest[i] >= 32 && dest[i] <= 126)
		i++;
	while (src[y][j] != 0)
	{
		dest[i + j] = src[y][j];
		j++;
	}
	dest[i + j] = 0;
	return (dest);
}

int	ft_seplen(int size, char *sep)
{
	int	seplen;
	int	x;

	seplen = 0;
	x = 0;
	while (sep[x] != 0)
	{
		seplen++;
		x++;
	}
	seplen *= (size - 1);
	return (seplen);
}

int	ft_strslen(int size, char **strs)
{
	int	x;
	int	y;
	int	strslen;

	y = 0;
	strslen = 1;
	while (y < size - 1)
	{
		x = 0;
		while (strs[y][x] != 0)
		{
			strslen++;
			x++;
		}
		y++;
	}
	x = 0;
	while (strs[y][x] != 0)
	{
		strslen++;
		x++;
	}
	return (strslen);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*join;
	int		totsize;
	int		y;

	y = 0;
	if (strs == 0 || size == 0)
	{
		join = malloc(sizeof(char));
		join[0] = '\0';
		return (join);
	}
	totsize = ft_strslen(size, strs) + ft_seplen(size, sep);
	join = malloc(totsize * sizeof(char));
	if (join == 0)
		return (0);
	while (y < size - 1)
	{
		join = putstrs(y, join, strs);
		join = putsep(join, sep);
		y++;
	}
	join = putstrs(y, join, strs);
	return (join);
}
/*
int	main(void)
{
	int	size = 4;
	char	*sep = "xx";
	//char	**strs;
	char	*strs[5] = { "Hello" , "world" , "Capi" , "BARI" };
	char	*r;
	//strs = NULL;
	r = ft_strjoin(size, strs, sep);
	printf("%s\n", r);
	free(r);
	return (0);
}*/
