/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tojoandr <tojoandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 17:24:59 by tojoandr          #+#    #+#             */
/*   Updated: 2026/02/16 13:51:03 by tojoandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_len(char const *s, char c)
{
	int	i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

static int	ft_count(char const *s, char c)
{
	int	count;

	count = 0;
	while (*s)
	{
		if (*s != c)
		{
			count++;
			s += ft_len(s, c);
		}
		else
			s++;
	}
	return (count);
}

static void	*free_str(char	**str, int i)
{
	while (i >= 0)
		free(str[i--]);
	free(str);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**str;
	int		i;
	int		count;

	if (!s)
		return (NULL);
	i = 0;
	count = ft_count(s, c);
	str = malloc(sizeof(char *) * (count + 1));
	if (!str)
		return (NULL);
	while (*s)
	{
		if (*s != c)
		{
			str[i] = ft_substr(s, 0, ft_len(s, c));
			if (!str[i++])
				return (free_str(str, i - 1));
			s += ft_len(s, c);
		}
		else
			s++;
	}
	str[i] = NULL;
	return (str);
}
