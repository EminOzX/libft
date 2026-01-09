/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhamoz <muhamoz@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 18:54:09 by muhamoz           #+#    #+#             */
/*   Updated: 2026/01/09 21:20:52 by muhamoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_isalpha(int c)
{
    if (('a' <= c && c <= 'z')||('A' <= c && c <= 'Z'))
    {
        return (1);
    }
    else
        return (0);
}

//
#include "stdio.h"

int main()
{
    char c;
    c = '9';
    
    printf("%d", ft_isalpha(c));

    return 0;
}