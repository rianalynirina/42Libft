/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tojoandr <tojoandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 22:18:39 by tojoandr          #+#    #+#             */
/*   Updated: 2026/02/15 12:06:55 by tojoandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	break_num(int n)
{
	int		i;
	long	nb;

	nb = n;
	i = 0;
	if (n <= 0)
		i++;
	while (nb)
	{
		nb = nb / 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	char	*recip;
	int		len;
	long	nb;

	len = break_num(n);
	recip = malloc(sizeof(char) * (len + 1));
	if (!recip)
		return (NULL);
	nb = n;
	recip[len] = '\0';
	len--;
	if (nb < 0)
		nb = -nb;
	while (len >= 0)
	{
		recip[len] = nb % 10 + '0';
		nb = nb / 10;
		if (n < 0)
			recip[0] = '-';
		len--;
	}
	return (recip);
}
