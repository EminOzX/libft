/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhamoz <muhamoz@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 06:42:59 by muhamoz           #+#    #+#             */
/*   Updated: 2026/02/17 23:30:54 by muhamoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i] != '\0')
	{
		f(i, &s[i]);
		i++;
	}
}

// void mupper(unsigned int a, char *str)
// {
//     (void) a;
//     unsigned int i;
//     i = 0;
//         if((str[i] <= 122 && str[i] >= 97) && i % 2 == 0)
//             str[i] = str[i] - 32;

// }
