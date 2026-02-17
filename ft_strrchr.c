/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhamoz <muhamoz@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 21:33:41 by muhamoz           #+#    #+#             */
/*   Updated: 2026/02/17 22:19:32 by muhamoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	*p;

	i = 0;
	p = (NULL);
	while (s[i])
	{
		if (s[i] == (char)c)
		{
			p = (char *)&s[i];
		}
		i++;
	}
	if ((char)c == '\0')
		return ((char *)&s[i]);
	else
		return (p);
}
