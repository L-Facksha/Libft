/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azebahad <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 12:11:30 by azebahad          #+#    #+#             */
/*   Updated: 2025/10/16 15:56:51 by azebahad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned char	x;
	char			*tmp;

	x = (unsigned char)c;
	tmp = NULL;
	while (*s)
	{
		if (*s == x)
			tmp = (char *)s;
		s++;
	}
	if (*s == x)
	{
		tmp = (char *)s;
		return (tmp);
	}
	else
		return (tmp);
}
